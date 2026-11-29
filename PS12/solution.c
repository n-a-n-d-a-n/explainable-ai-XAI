#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
const char *task[]={"Book venue","Confirm speaker","Distribute invitations",
                    "Install equipment","Prepare event"};
int need[]={0,0,3,1,12},selected,initial;
void support(int goal) {
    if((initial|selected)&(1<<goal)) return;
    selected|=1<<goal;
    for(int p=0;p<5;p++) if(need[goal]&(1<<p)) {
        support(p);
        printf("%s -> %s\n",initial&(1<<p)?"Start":task[p],task[goal]);
    }
}
int main(void) {
    scanf("%d",&initial); support(4);
    int done=initial;
    while(selected & ~done) {
        int layer=0; printf("Ready together:");
        for(int i=0;i<5;i++) if((selected&~done)&(1<<i))
            if((need[i]&done)==need[i]) {printf(" [%s]",task[i]);layer|=1<<i;}
        puts(""); if(!layer) return 1; done|=layer;
    }
    return 0;
}
