#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
int main(void) {
    char board[6][7]; int start=-1,goal=-1;
    int g[36],p[36],closed[36]={0};
    for(int r=0;r<6;r++) {
        (cin >> setw(7) >> board[r]);
        for(int c=0;c<6;c++) {
            int k=6*r+c; g[k]=999; p[k]=-1;
            if(board[r][c]=='S') start=k;
            if(board[r][c]=='G') goal=k;
        }
    }
    if(start<0 || goal<0) return 1;
    g[start]=0;
    while(1) {
        int u=-1,best=999;
        for(int k=0;k<36;k++) {
            int h=abs(k/6-goal/6)+abs(k%6-goal%6);
            int score=g[k]+h;
            if(!closed[k] && g[k]<999 && score<best) {
                best=score; u=k;
            }
        }
        if(u<0) {puts("No path"); return 0;}
        closed[u]=1;
        int dr[]={-1,1,0,0},dc[]={0,0,-1,1};
        for(int d=0;u!=goal && d<4;d++) {
            int r=u/6+dr[d],c=u%6+dc[d],v=r*6+c;
            if(r<0 || c<0 || r>=6 || c>=6 || board[r][c]=='1') continue;
            if(g[u]+1<g[v]) {g[v]=g[u]+1; p[v]=u;closed[v]=0;}
        }
        for(int group=0;group<2;group++) {
            printf(group?" | CLOSED":"OPEN");
            for(int k=0;k<36;k++) if(g[k]<999 && closed[k]==group)
                printf(" (%d,%d)",k/6,k%6);
        }
        puts("");
        if(u==goal) break;
    }
    for(int k=p[goal];k!=start;k=p[k]) board[k/6][k%6]='*';
    for(int r=0;r<6;r++) puts(board[r]);
    printf("Moves %d\n",g[goal]); return 0;
}
