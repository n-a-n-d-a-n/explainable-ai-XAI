#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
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

#define N 10
double tau[N+1][N+1];
int cost[N+1][N+1];
int main(void) {
    int rounds;if(!(cin >> rounds)||rounds<1||rounds>500)return 1;
    for(int u=0;u<N;u++)for(int v=0;v<N;v++)cost[u][v]=1+v%4;
    for(int u=0;u<=N;u++)for(int v=0;v<=N;v++)tau[u][v]=1;
    int best=999999,bfrom[N+1],bto[N+1],bn=0;
    for(int iter=0;iter<rounds;iter++) {
        double deposit[N+1][N+1]={0};
        for(int ant=0;ant<24;ant++) {
            int from[N+1],to[N+1],length=0,seen[N]={0},u=N,total=0;
            int ready[5]={0},jobEnd[N]={0};
            while(length<N) {
                double weight[(N+1)*N]={0};
                for(int src=0;src<=N;src++)for(int v=0;v<N;v++) {
                    if(!(src==u) || seen[v])continue;
                    if(v>=3 && !seen[v-3])continue;
                    double eta=1.0/(1+v%4);
                    weight[src*N+v]=tau[src][v]*eta*eta;
                }
                int e=choose(weight,(N+1)*N);if(e<0)break;
                int src=e/N,v=e%N;from[length]=src;to[length++]=v;
                seen[v]=1;int finish=0;
                for(int op=0;op<2;op++){int m=(v+op)%5,d=1+(v+op)%4;
                    if(op==0 && v>=3)finish=jobEnd[v-3];
                    if(finish<ready[m])finish=ready[m];finish+=d;ready[m]=finish;}
                jobEnd[v]=finish;if(total<finish)total=finish;
                u=v;
            }
            if(!(length==N))continue;
            
            if(total<best){best=total;bn=length;
                memcpy(bfrom,from,length*sizeof(int));memcpy(bto,to,length*sizeof(int));}
            for(int k=0;k<length;k++)deposit[from[k]][to[k]]+=1.0/(1+total);
        }
        for(int u=0;u<=N;u++)for(int v=0;v<N;v++)
            tau[u][v]=.8*tau[u][v]+deposit[u][v]+.0001;
        
    }
    if(!bn){puts("No feasible solution found");return 0;}
    printf("Job order");for(int k=0;k<bn;k++)printf(" %d",bto[k]);puts("");
    printf("Makespan %d\n",best);
    return 0;
}
