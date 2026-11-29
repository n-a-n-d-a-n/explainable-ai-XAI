#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
int main(void) {
    const char *action[]={"Pick package at A","Carry package to loading area","Place package on vehicle"};
    int need[]={0,1,2},n=sizeof need/sizeof need[0];
    int state,stack[64],top=0; (cin >> state);
    if(state<0 || state>=(1<<n)) return 1;
    // Nonnegative stack entries are goals, negative entries are actions.
    for(int j=n-1;j>=0;j--) stack[top++]=j;
    while(top) {
        int g=stack[--top];
        if(g<0) {
            int a=-1-g;
            if((state&need[a])!=need[a]) return 1;
            puts(action[a]); state|=1<<a;
        } else if(!(state&(1<<g))) {
            stack[top++]=-1-g;
            for(int p=n-1;p>=0;p--)
                if((need[g]&(1<<p)) && !(state&(1<<p))) stack[top++]=p;
        }
    }
    puts("Goal achieved");return 0;
}
