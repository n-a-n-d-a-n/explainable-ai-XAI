#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
int sizes[64],cap[64],rooms;
int choice[64],variables;
int search(int k) {
    if(k==variables) return 1;
    for(int value=0;value<rooms;value++) {
        if(sizes[k]>cap[value])continue;
        int used=0;for(int j=0;j<k;j++) if(choice[j]==value) used=1;
        if(used)continue;
        choice[k]=value;
        if(search(k+1)) return 1;
    }
    return 0;
}
int main(void) {
    (cin >> variables >> rooms); if(variables<1||variables>64||rooms<1||rooms>64)return 1;
    for(int i=0;i<variables;i++)(cin >> sizes[i]);
    for(int i=0;i<rooms;i++)(cin >> cap[i]);
    if(!search(0)) puts("No valid allocation");
    else {for(int i=0;i<variables;i++) printf("Course %d room %d\n",i+1,choice[i]+1);}
    return 0;
}
