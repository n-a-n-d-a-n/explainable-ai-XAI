#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
int students,need[64],skills[15];
int choice[64],variables;
int search(int k) {
    if(k==variables) return 1;
    for(int value=0;value<(1<<students);value++) {
        int available=0,used=0;for(int j=0;j<k;j++)used|=choice[j];
        if(!value||(used&value))continue;
        for(int j=0;j<students;j++)if(value&(1<<j))available|=skills[j];
        if((available&need[k])!=need[k])continue;
        choice[k]=value;
        if(search(k+1)) return 1;
    }
    return 0;
}
int main(void) {
    (cin >> variables >> students);if(variables<1||variables>64||students<1||students>15)return 1;
    for(int i=0;i<variables;i++)(cin >> need[i]);
    for(int i=0;i<students;i++)(cin >> skills[i]);
    if(!search(0)) puts("No valid allocation");
    else {for(int i=0;i<variables;i++){printf("Project %d students",i);
            for(int j=0;j<students;j++)if(choice[i]&(1<<j))printf(" %d",j);puts("");}}
    return 0;
}
