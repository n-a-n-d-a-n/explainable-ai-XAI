#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
#define D 10
#define LEVELS 2

// Fixed seed keeps the console example reproducible.
unsigned seed=17;
double unit(void) {
    seed=1664525u*seed+1013904223u;
    return (seed>>8)/16777216.0;
}
int pick(int n) {return (int)(unit()*n);}

double score(const int a[],int show) {

    int u=0,cost=0,delay=0;if(show)printf("Route 0");
    while(u<9){int step=(u<8 && a[u])?2:1;
        cost+=1+(u+3*step)%6;delay+=1+(2*u+step)%4;
        u+=step;if(show)printf(" %d",u);}
    if(show)printf(" | cost %d delay %d\n",cost,delay);
    return cost+delay;
}

#define POP 16
void evolve(int iterations) {
    double x[POP][D],v[POP][D],personal[POP][D],global[D];
    double best[POP],record=1e100;
    for(int a=0;a<POP;a++) {
        best[a]=1e100;
        for(int j=0;j<D;j++) {
            x[a][j]=unit()*(LEVELS-1);
            v[a][j]=unit()-.5;
        }
    }
    int gene[D];
    for(int iter=0;iter<=iterations;iter++) {
        for(int a=0;a<POP;a++) {
            for(int j=0;j<D;j++) gene[j]=(int)floor(x[a][j]+.5);
            if(!a && !iter){puts("Initial");score(gene,1);}
            double loss=score(gene,0);
            if(loss<best[a]) {
                best[a]=loss;memcpy(personal[a],x[a],sizeof global);
            }
            if(loss<record) {record=loss;memcpy(global,x[a],sizeof global);}
        }
        
        for(int a=0;a<POP;a++) for(int j=0;j<D;j++) {
            v[a][j]=.65*v[a][j]+1.5*unit()*(personal[a][j]-x[a][j])
                                 +1.5*unit()*(global[j]-x[a][j]);
            x[a][j]=fmax(0,fmin(LEVELS-1,x[a][j]+v[a][j]));
        }
    }
    for(int j=0;j<D;j++)gene[j]=(int)floor(global[j]+.5);
    puts("Best found");score(gene,1);
}

int main(void) {
    int rounds;if(!(cin >> rounds) || rounds<1 || rounds>500)return 1;
    evolve(rounds);return 0;
}
