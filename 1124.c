#include <stdio.h>
int main()
{
    int L,C,R1,R2;
    while(EOF){
        scanf("%d%d%d%d",&L,&C,&R1,&R2);
        if(L==0 && C==0 && R1==0 && R2==0){
            break;
        }
        else if((R1*2+R2*2)<=L || (R1*2+R2*2)<=C){
            printf("S\n");
        }
        else{
            printf("N\n");
        }
    }

    return 0;
}