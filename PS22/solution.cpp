#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
int choice[64],variables;
int search(int k) {
    if(k==variables) return 1;
    for(int value=0;value<variables;value++) {
        int ok=1;for(int j=0;j<k;j++)if(choice[j]==value||abs(choice[j]-value)==k-j)ok=0;
        if(!ok)continue;
        choice[k]=value;
        if(search(k+1)) return 1;
    }
    return 0;
}
int main(void) {
    (cin >> variables);if(variables<1||variables>16)return 1;
    if(!search(0)) puts("No valid allocation");
    else {for(int i=0;i<variables;i++){for(int j=0;j<variables;j++)putchar(choice[i]==j?'Q':'.');puts("");}}
    return 0;
}
