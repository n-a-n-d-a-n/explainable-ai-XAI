#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
int n,edge[40][40],seen[40],parent[40],count;
void dfs(int u,int goal) {
    seen[u]=1; count++; printf(" %d",u);
    for(int v=0;v<n && !seen[goal];v++) if(edge[u][v] && !seen[v]) {
        parent[v]=u; dfs(v,goal);
    }
}
void route(int u) {
    if(parent[u]>=0) route(parent[u]);
    printf(" %d",u);
}
int main(void) {
    int m,s,t; (cin >> n >> m >> s >> t);
    if(n<1 || n>40 || s<0 || t<0 || s>=n || t>=n) return 1;
    while(m--) {
        int a,b; (cin >> a >> b);
        if(a<0 || b<0 || a>=n || b>=n) return 1;
        edge[a][b]=edge[b][a]=1;
    }
    for(int mode=0;mode<2;mode++) {
        memset(seen,0,sizeof seen); parent[s]=-1; count=0;
        printf(mode?"DFS visits":"BFS visits");
        if(mode) dfs(s,t);
        else {
            int q[40],head=0,tail=0; q[tail++]=s; seen[s]=1;
            while(head<tail) {
                int u=q[head++]; printf(" %d",u); count++;
                if(u==t) break;
                for(int v=0;v<n;v++) if(edge[u][v] && !seen[v]) {
                    seen[v]=1; parent[v]=u; q[tail++]=v;
                }
            }
        }
        printf(" | explored %d | ",count);
        if(seen[t]) {
            int hops=0;
            for(int v=t;v!=s;v=parent[v]) hops++;
            printf("route"); route(t); printf(" | edges %d\n",hops);
        } else puts("No route");
    }
    int reach[40]={0}; reach[s]=1;
    for(int k=0;k<n;k++) for(int a=0;a<n;a++) if(reach[a])
        for(int b=0;b<n;b++) if(edge[a][b]) reach[b]=1;
    printf("Unreachable"); for(int i=0;i<n;i++) if(!reach[i]) printf(" %d",i);
    puts("");
    return 0;
}
