#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
#define D 10
#define LEVELS 10

// Fixed seed keeps the console example reproducible.
unsigned seed=17;
double unit(void) {
    seed=1664525u*seed+1013904223u;
    return (seed>>8)/16777216.0;
}
int pick(int n) {return (int)(unit()*n);}
int X[]={0,1,4,6,8,9,8,5,3,1,2},Y[]={0,4,7,6,7,3,1,2,1,2,5};
int dist(int i,int j){return (int)round(hypot(X[i]-X[j],Y[i]-Y[j]));}
double score(const int a[],int show) {

    int prev=0,total=0;
    if(show)printf("Depot 0");
    for(int j=0;j<D;j++){int k=a[j]+1;total+=dist(prev,k);prev=k;if(show)printf(" %d",k);}
    total+=dist(prev,0);if(show)printf(" 0 | distance %d\n",total);
    return total;
}

#define POP 16
void evolve(int generations) {
    int pop[POP][D],next[POP][D],best[D]; double record=1e100;
    for(int a=0;a<POP;a++) {
        for(int j=0;j<D;j++) pop[a][j]=j;
        for(int j=D-1;j>0;j--){int k=pick(j+1),v=pop[a][j];
            pop[a][j]=pop[a][k];pop[a][k]=v;}
    }
    puts("Initial"); score(pop[0],1);
    for(int iter=0;iter<=generations;iter++) {
        double loss[POP];
        for(int a=0;a<POP;a++) {
            loss[a]=score(pop[a],0);
            if(loss[a]<record) {record=loss[a];memcpy(best,pop[a],sizeof best);}
        }
        if(iter==0 || iter==generations || iter%5==0){
            double fitness=1/(1+record);
            printf("%3d %.5f ",iter,fitness);
            int bars=(int)fmin(60,fitness*1600);
            for(int b=0;b<bars;b++)putchar('#');puts("");
        }
        memcpy(next[0],best,sizeof best); // Keep the best individual.
        for(int a=1;a<POP;a++) {
            int p=pick(POP),q=pick(POP),r=pick(POP),s=pick(POP);
            if(loss[q]<loss[p])p=q;
            if(loss[s]<loss[r])r=s;
            // Order crossover: retain a segment and fill gaps in parent order.
            int lo=pick(D),hi=pick(D),used[D]={0};
            if(lo>hi){int tmp=lo;lo=hi;hi=tmp;}
            for(int j=lo;j<=hi;j++){next[a][j]=pop[p][j];used[pop[p][j]]=1;}
            int out=(hi+1)%D;
            for(int j=0;j<D;j++){
                int z=pop[r][(hi+1+j)%D];
                if(!used[z]){next[a][out]=z;out=(out+1)%D;}
            }
            if(unit()<.25){int j=pick(D),k=pick(D),z=next[a][j];
                next[a][j]=next[a][k];next[a][k]=z;}
        }
        memcpy(pop,next,sizeof pop);
    }
    puts("Best found");score(best,1);
}

int main(void) {
    int rounds;if(!(cin >> rounds) || rounds<1 || rounds>500)return 1;
    evolve(rounds);return 0;
}
