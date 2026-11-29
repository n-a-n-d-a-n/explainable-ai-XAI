#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
#define D 6
#define LEVELS 3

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

double score(const int a[],int show) {

    int conflicts=0;
    for(int j=0;j<D;j++){for(int k=0;k<j;k++)
        if(j-k<=2 && a[j]==a[k])conflicts++;
        if(show)printf("Subject %d slot %d\n",j,a[j]+1);}
    if(show)printf("Conflicts %d\n",conflicts);return conflicts;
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
