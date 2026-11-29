#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
int mask[64],minimum[3];
int choice[64],variables;
int search(int k) {
    if(k==variables) return 1;
    for(int value=0;value<3;value++) {
        if(!(mask[k]&(1<<value)))continue;
        int cnt[3]={0};cnt[value]++;for(int j=0;j<k;j++)cnt[choice[j]]++;
        int missing=0;for(int j=0;j<3;j++)if(cnt[j]<minimum[j])missing+=minimum[j]-cnt[j];
        if(missing>variables-k-1)continue;
        choice[k]=value;
        if(search(k+1)) return 1;
    }
    return 0;
}
int main(void) {
    scanf("%d",&variables);if(variables<1||variables>64)return 1;
    for(int j=0;j<3;j++)scanf("%d",&minimum[j]);
    for(int j=0;j<variables;j++)scanf("%d",&mask[j]);
    if(!search(0)) puts("No valid allocation");
    else {const char *s[]={"morning","afternoon","night"};
        for(int j=0;j<variables;j++)printf("Employee %d %s\n",j+1,s[choice[j]]);}
    return 0;
}
