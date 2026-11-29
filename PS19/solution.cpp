#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
using namespace std;
int job[64],machine[64],dur[64],horizon;
int choice[64],variables;
int search(int k) {
    if(k==variables) return 1;
    for(int value=0;value<horizon;value++) {
        int ok=value+dur[k]<=horizon;
        for(int j=0;j<k;j++){int finish=choice[j]+dur[j];
            if(job[k]==job[j] && value<finish)ok=0;
            if(machine[k]==machine[j] && value<finish && choice[j]<value+dur[k])ok=0;
        }if(!ok)continue;
        choice[k]=value;
        if(search(k+1)) return 1;
    }
    return 0;
}
int main(void) {
    (cin >> variables >> horizon);if(variables<1||variables>64)return 1;
    for(int i=0;i<variables;i++)(cin >> job[i] >> machine[i] >> dur[i]);
    if(!search(0)) puts("No valid allocation");
    else {for(int j=0;j<variables;j++)printf("Job %d machine %d [%d,%d)\n",job[j],machine[j],choice[j],choice[j]+dur[j]);}
    return 0;
}
