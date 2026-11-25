#include <stdio.h>
int main()
{
    int X,Z,sum=0,count=0;
    scanf("%d",&X);
    for( ; ; ){
        scanf("%d",&Z);
        if(Z>X){
            break;
        }
    }
    for(int i=X ; ; i++){
        if(sum>=Z){
            break;
        }
        sum=sum+i;
        count++;
    }
    printf("%d\n",count);

    return 0;
}