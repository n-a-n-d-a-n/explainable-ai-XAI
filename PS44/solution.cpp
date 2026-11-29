#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
#define D 20
#define LEVELS 2

// Fixed seed keeps the console example reproducible.
unsigned seed=17;
double unit(void) {
    seed=1664525u*seed+1013904223u;
    return (seed>>8)/16777216.0;
}
int pick(int n) {return (int)(unit()*n);}

// A fixed synthetic binary classification dataset: 24 train rows, 12 validation.
int feature(int row,int col) {
    if(col==0)return row%2;
    unsigned z=(unsigned)(row+1)*2654435761u ^ (unsigned)(col+1)*2246822519u;
    z^=z>>15;z*=2246822519u;return (z>>28)&7;
}
int correct(const int mask[]) {
    int hits=0;
    for(int t=24;t<36;t++){
        int best=999999,label=0;
        for(int r=0;r<24;r++){int d=0;
            for(int j=0;j<D;j++)if(mask[j]){int delta=feature(r,j)-feature(t,j);d+=delta*delta;}
            if(d<best){best=d;label=r%2;}}
        hits+=label==t%2;}
    return hits;
}
double score(const int a[],int show) {

    int n=0,all[D];for(int j=0;j<D;j++){n+=a[j];all[j]=1;}
    int hits=correct(a);
    if(show){printf("Mask ");for(int j=0;j<D;j++)printf("%d",a[j]);
        printf(" | features %d | validation %.1f%% | all features %.1f%%\n",
               n,100.0*hits/12,100.0*correct(all)/12);}
    return n?12-hits+.02*n:99;
}

#define POP 16
void evolve(int iterations) {
    double x[POP][D],v[POP][D],personal[POP][D],global[D];
    double best[POP],record=1e100;
    for(int a=0;a<POP;a++) {
        best[a]=1e100;
        for(int j=0;j<D;j++) {
            x[a][j]=pick(2);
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
            v[a][j]=fmax(-6,fmin(6,v[a][j]));
            x[a][j]=unit()<1/(1+exp(-v[a][j]));
        }
    }
    for(int j=0;j<D;j++)gene[j]=(int)floor(global[j]+.5);
    puts("Best found");score(gene,1);
}

int main(void) {
    int rounds;if(!(cin >> rounds) || rounds<1 || rounds>500)return 1;
    evolve(rounds);return 0;
}
