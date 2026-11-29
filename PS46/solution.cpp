#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
#define D 2
#define LEVELS 256

// Fixed seed keeps the console example reproducible.
unsigned seed=17;
double unit(void) {
    seed=1664525u*seed+1013904223u;
    return (seed>>8)/16777216.0;
}
int pick(int n) {return (int)(unit()*n);}

double score(const int a[],int show) {

    int img[]={8,10,12,18,9,20,87,94,91,99,106,205,210,219,227,235};
    int lo=a[0]<a[1]?a[0]:a[1],hi=a[0]+a[1]-lo,count[3]={0};
    double sum[3]={0},mean=0,var=0;
    for(int j=0;j<16;j++){int k=(img[j]>lo)+(img[j]>hi);
        count[k]++;sum[k]+=img[j];mean+=img[j]/16.0;}
    for(int k=0;k<3;k++)if(count[k])var+=count[k]/16.0*pow(sum[k]/count[k]-mean,2);
    if(show){printf("Thresholds %d %d variance %.2f\n",lo,hi,var);
        for(int mode=0;mode<2;mode++){puts(mode?"Segmented":"Original");
            for(int j=0;j<16;j++)printf("%3d%c",mode?(img[j]>lo)+(img[j]>hi):img[j],
                                      j%4==3?'\n':' ');}}
    return (!count[0]||!count[1]||!count[2])?1e6:65536-var;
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
