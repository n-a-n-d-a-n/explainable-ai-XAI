#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
#define D 20
#define LEVELS 10

// Fixed seed keeps the console example reproducible.
unsigned seed=17;
double unit(void) {
    seed=1664525u*seed+1013904223u;
    return (seed>>8)/16777216.0;
}
int pick(int n) {return (int)(unit()*n);}

double score(const int a[],int show) {

    int cpu[10]={0},ram[10]={0},over=0,active=0,waste=0;
    double imbalance=0;
    for(int j=0;j<D;j++){cpu[a[j]]+=1+j%4;ram[a[j]]+=1+(j*3)%4;
        if(show)printf("Task %d -> VM %d\n",j,a[j]);}
    for(int m=0;m<10;m++){
        if(cpu[m]||ram[m]){active++;waste+=(int)(fmax(0,12-cpu[m])+fmax(0,12-ram[m]));}
        over+=(int)(fmax(0,cpu[m]-12)+fmax(0,ram[m]-12));
        imbalance+=pow(cpu[m]-5,2)+pow(ram[m]-5,2);}
    if(show)printf("Active %d | CPU %.1f%% RAM %.1f%% (active pool) | imbalance %.0f | overload %d\n",
        active,100.0*50/(12*active),100.0*50/(12*active),imbalance,over);
    return 1000*over+imbalance+.1*waste;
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
