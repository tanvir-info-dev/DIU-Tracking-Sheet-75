#include <stdio.h>
int main()
{
    int X,Y,sum=0;
    scanf("%d%d",&X,&Y);
    int i = X<=Y ? X : Y;
    int mx = X>=Y ? X : Y;
    while(i<=mx){
        if(i%13!=0){
            sum=sum+i;
        }
        i++;
    }
    printf("%d\n",sum);

    return 0;
}