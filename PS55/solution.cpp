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

int choose(const double weight[],int n) {
    double total=0;int last=-1;
    for(int i=0;i<n;i++)if(weight[i]>0){total+=weight[i];last=i;}
    double ticket=unit()*total;
    for(int i=0;i<n;i++)if(weight[i]>0){
        ticket-=weight[i];if(ticket<0)return i;}
    return last;
}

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

int main(void) {
    int rounds,best[D];double record=1e100,tau[D][LEVELS];
    if(!(cin >> rounds)||rounds<1||rounds>500)return 1;
    for(int j=0;j<D;j++)for(int k=0;k<LEVELS;k++)tau[j][k]=1;
    for(int iter=0;iter<rounds;iter++) {
        double deposit[D][LEVELS]={0};
        for(int ant=0;ant<24;ant++) {
            int a[D];
            for(int j=0;j<D;j++)a[j]=choose(tau[j],LEVELS);
            double loss=score(a,0);
            if(loss<record){record=loss;memcpy(best,a,sizeof best);}
            for(int j=0;j<D;j++)deposit[j][a[j]]+=1/(1+loss);
        }
        for(int j=0;j<D;j++)for(int k=0;k<LEVELS;k++)
            tau[j][k]=.8*tau[j][k]+deposit[j][k]+.0001;
    }
    score(best,1);return 0;
}
