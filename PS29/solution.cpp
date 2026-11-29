#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
#define D 4
#define LEVELS 41

// Fixed seed keeps the console example reproducible.
unsigned seed=17;
double unit(void) {
    seed=1664525u*seed+1013904223u;
    return (seed>>8)/16777216.0;
}
int pick(int n) {return (int)(unit()*n);}

double score(const int a[],int show) {

    int mainFlow[]={8,3,6,4},crossFlow[]={3,7,4,6},vehicles=0;
    double delay=0;
    for(int i=0;i<D;i++){int green=10+a[i],red=60-green;
        delay+=(mainFlow[i]*red*red+crossFlow[i]*green*green)/120.0;
        vehicles+=mainFlow[i]+crossFlow[i];
        if(show)printf("Signal %d green %d s\n",i+1,green);}
    delay/=vehicles;if(show)printf("Average wait %.3f s\n",delay);return delay;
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
