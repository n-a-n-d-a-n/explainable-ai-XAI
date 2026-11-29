#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
int clash[16][16];
int choice[64],variables;
int search(int k) {
    if(k==variables) return 1;
    for(int value=0;value<4;value++) {
        int ok=1;for(int j=0;j<k;j++) if(clash[k][j] && choice[j]==value) ok=0;
        if(!ok) continue;
        choice[k]=value;
        if(search(k+1)) return 1;
    }
    return 0;
}
int main(void) {
    variables=7;int m;(cin >> m);while(m--) {int a,b;(cin >> a >> b);
        if(a<0||b<0||a>=variables||b>=variables||a==b)return 1;
        clash[a][b]=clash[b][a]=1;}
    if(!search(0)) puts("No valid allocation");
    else {const char *color[]={"Red","Green","Blue","Yellow"};
        for(int j=0;j<7;j++)printf("State %d %s\n",j,color[choice[j]]);}
    return 0;
}
