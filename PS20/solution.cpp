#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
int cap[5],load[10],lo[10],hi[10];
int choice[64],variables;
int search(int k) {
    if(k==variables) return 1;
    for(int value=0;value<50;value++) {
        int v=value/10,t=value%10,sum=load[k],ok=t>=lo[k]&&t<=hi[k];
        for(int j=0;j<k;j++)if(choice[j]/10==v){sum+=load[j];if(choice[j]==value)ok=0;}
        if(!ok||sum>cap[v])continue;
        choice[k]=value;
        if(search(k+1)) return 1;
    }
    return 0;
}
int main(void) {
    variables=10;for(int i=0;i<5;i++)(cin >> cap[i]);
    for(int i=0;i<10;i++)(cin >> load[i] >> lo[i] >> hi[i]);
    if(!search(0)) puts("No valid allocation");
    else {for(int j=0;j<10;j++)printf("Delivery %d vehicle %d time %d\n",j,choice[j]/10,choice[j]%10);}
    return 0;
}
