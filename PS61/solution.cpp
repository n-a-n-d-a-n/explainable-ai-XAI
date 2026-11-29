#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
int faculty[]={0,1,0,2,1},group[]={1,1,2,2,3},slots,rooms;
const char *name[]={"AI","CN","DBMS","OS","ML"};
int choice[64],variables;
int search(int k) {
    if(k==variables) return 1;
    for(int value=0;value<slots*rooms;value++) {
        int ok=1;for(int j=0;j<k;j++)if(choice[j]/rooms==value/rooms &&
            (choice[j]==value||faculty[j]==faculty[k]||group[j]==group[k]))ok=0;
        if(!ok)continue;
        choice[k]=value;
        if(search(k+1)) return 1;
    }
    return 0;
}
int main(void) {
    variables=5;(cin >> slots >> rooms);if(slots<1||slots>32||rooms<1||rooms>32)return 1;
    if(!search(0)) puts("No valid allocation");
    else {for(int j=0;j<5;j++)printf("%s slot %d room %d\n",name[j],choice[j]/rooms+1,choice[j]%rooms+1);}
    return 0;
}
