#include <stdio.h>
int main()
{
    int N,M,diff,count=0;
    while(scanf("%d%d",&N,&M)){
        if(N==0 && M==0){
            break;
        }
        diff=M-N;
        if(diff>=100){
            diff=diff-100;
            count++;
        }
        if(diff>=50){
            diff=diff-50;
            count++;
        }
        if(diff>=20){
            diff=diff-20;
            count++;
        }
        if(diff>=10){
            diff=diff-10;
            count++;
        }
        if(diff>=5){
            diff=diff-5;
            count++;
        }
        if(diff>=2){
            diff=diff-2;
            count++;
        }
        if(diff==0 && count==2){
            printf("possible\n");
        }
        else{
            printf("impossible\n");
        }
        count=0;
    }

    return 0;
}