#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
#define D 5
#define LEVELS 31

// Fixed seed keeps the console example reproducible.
unsigned seed=17;
double unit(void) {
    seed=1664525u*seed+1013904223u;
    return (seed>>8)/16777216.0;
}
int pick(int n) {return (int)(unit()*n);}

double score(const int a[],int show) {

    int low[]={5,8,4,6,7},high[]={32,28,34,25,30},out[5],sum=0;
    double rate[]={2,3,2.4,1.8,2.5},cost=0;
    for(int i=0;i<D;i++){out[i]=(int)fmin(high[i],low[i]+a[i]);sum+=out[i];}
    for(int i=0;i<D && sum!=90;i++){
        int delta=sum<90?(int)fmin(90-sum,high[i]-out[i]):
                         -(int)fmin(sum-90,out[i]-low[i]);
        out[i]+=delta;sum+=delta;}
    for(int i=0;i<D;i++){cost+=rate[i]*out[i]+.04*out[i]*out[i];
        if(show)printf("Generator %d: %d MW\n",i,out[i]);}
    if(show)printf("Total %d MW | cost %.2f\n",sum,cost);return cost;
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
