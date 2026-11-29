#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
int main(void) {
    int n,m,s,t,w[40][40]={0},done[40]={0},parent[40];
    double x[40],y[40],h[40],g[40],scale=1e30;
    (cin >> n >> m >> s >> t);
    if(n<1 || n>40 || s<0 || s>=n || t<0 || t>=n) return 1;
    for(int i=0;i<n;i++) (cin >> x[i] >> y[i]);
    for(int k=0;k<m;k++) {
        int a,b,c; (cin >> a >> b >> c);
        if(a<0 || b<0 || a>=n || b>=n || c<=0) return 1;
        w[a][b]=w[b][a]=c;
        double d=hypot(x[a]-x[b],y[a]-y[b]);
        if(d>0) scale=fmin(scale,c/d);
    }
    for(int i=0;i<n;i++) h[i]=scale*hypot(x[i]-x[t],y[i]-y[t]);
    for(int i=0;i<n;i++) {g[i]=1e30; parent[i]=-1;}
    g[s]=0;
    for(;;) {
        int u=-1; double best=1e30;
        for(int i=0;i<n;i++) {
            double priority=g[i]+h[i];
            if(!done[i] && g[i]<1e30 && priority<best) {
                u=i; best=priority;
            }
        }
        if(u<0) {puts("No route"); break;}
        done[u]=1;
        for(int v=0;u!=t && v<n;v++) {
            if(w[u][v] && g[u]+w[u][v]<g[v]) {
                g[v]=g[u]+w[u][v]; parent[v]=u; done[v]=0;
            }
        }
        printf("Select %d | OPEN",u);
        for(int i=0;i<n;i++) if(!done[i] && g[i]<1e30)
            printf(" %d(%.1f)",i,g[i]+h[i]);
        printf(" | CLOSED");
        for(int i=0;i<n;i++) if(done[i]) printf(" %d",i);
        puts("");
        if(u==t) {
            int path[40],k=0;
            for(int v=t;v!=-1;v=parent[v]) path[k++]=v;
            printf("Path"); while(k) printf(" %d",path[--k]);
            printf(" | cost %.0f\n",g[t]); break;
        }
    }
    return 0;
}
