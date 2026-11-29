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
