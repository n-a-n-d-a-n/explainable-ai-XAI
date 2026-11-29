#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
#define D 30
#define LEVELS 101

// Fixed seed keeps the console example reproducible.
unsigned seed=17;
double unit(void) {
    seed=1664525u*seed+1013904223u;
    return (seed>>8)/16777216.0;
}
int pick(int n) {return (int)(unit()*n);}
void rankKeys(const int a[],int order[]) {
    for(int i=0;i<D;i++){int j=i;while(j && a[order[j-1]]>a[i]){
        order[j]=order[j-1];j--;}order[j]=i;}
}
double score(const int a[],int show) {

    int order[D]; rankKeys(a,order);
    int total=0,excess=0;
    for(int car=0;car<10;car++){
        int x=0,y=0,e=0;
        if(show)printf("EV %d: depot",car);
        for(int s=0;s<3;s++){int k=order[3*car+s],nx=1+(k*7)%12,ny=1+(k*5)%11;
            e+=abs(nx-x)+abs(ny-y)+1+k%3;x=nx;y=ny;
            if(show)printf(" %d",k+1);}
        e+=x+y;total+=e;if(e>85)excess+=e-85;
        if(show)printf(" depot | energy %d\n",e);}
    if(show)printf("Fleet energy %d battery excess %d\n",total,excess);
    return total+1000*excess;
}

#define POP 16
void evolve(int generations) {
    int pop[POP][D],next[POP][D],best[D]; double record=1e100;
    for(int a=0;a<POP;a++) {
        for(int j=0;j<D;j++) pop[a][j]=pick(LEVELS);
        
    }
    puts("Initial"); score(pop[0],1);
    for(int iter=0;iter<=generations;iter++) {
        double loss[POP];
        for(int a=0;a<POP;a++) {
            loss[a]=score(pop[a],0);
            if(loss[a]<record) {record=loss[a];memcpy(best,pop[a],sizeof best);}
        }
        
        memcpy(next[0],best,sizeof best); // Keep the best individual.
        for(int a=1;a<POP;a++) {
            int p=pick(POP),q=pick(POP),r=pick(POP),s=pick(POP);
            if(loss[q]<loss[p])p=q;
            if(loss[s]<loss[r])r=s;
            int cut=pick(D);
            for(int j=0;j<D;j++) {
                next[a][j]=j<cut?pop[p][j]:pop[r][j];
                if(unit()<.12)next[a][j]=pick(LEVELS);
            }
        }
        memcpy(pop,next,sizeof pop);
    }
    puts("Best found");score(best,1);
}

int main(void) {
    int rounds;if(!(cin >> rounds) || rounds<1 || rounds>500)return 1;
    evolve(rounds);return 0;
}
