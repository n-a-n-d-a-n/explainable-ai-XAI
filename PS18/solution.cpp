#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
int crew,st[64],endT[64],qual[64],role[32],skill[32],lo[32],hi[32],limit[32];
int choice[64],variables;
int search(int k) {
    if(k==variables) return 1;
    for(int value=0;value<crew*crew;value++) {
        int pair[]={value/crew,value%crew},ok=1;
        for(int r=0;r<2;r++){int a=pair[r],hours=endT[k]-st[k];
            if(role[a]!=r||(skill[a]&qual[k])!=qual[k]||lo[a]>st[k]||hi[a]<endT[k])ok=0;
            for(int j=0;j<k;j++)if(choice[j]/crew==a||choice[j]%crew==a){
                if(st[k]<endT[j]&&st[j]<endT[k])ok=0;hours+=endT[j]-st[j];}
            if(hours>limit[a])ok=0;
        }if(!ok)continue;
        choice[k]=value;
        if(search(k+1)) return 1;
    }
    return 0;
}
int main(void) {
    (cin >> variables >> crew);if(variables<1||variables>64||crew<2||crew>32)return 1;
    for(int i=0;i<variables;i++)(cin >> st[i] >> endT[i] >> qual[i]);
    for(int i=0;i<crew;i++)(cin >> role[i] >> skill[i] >> lo[i] >> hi[i] >> limit[i]);
    if(!search(0)) puts("No valid allocation");
    else {for(int j=0;j<variables;j++)printf("Flight %d pilot %d cabin %d\n",j,choice[j]/crew,choice[j]%crew);}
    return 0;
}
