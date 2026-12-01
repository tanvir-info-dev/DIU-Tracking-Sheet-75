#include <stdio.h>
int main()
{
    int n,m,d,c=0;
    while(scanf("%d%d",&n,&m)){
        if(n==0 && m==0){
            break;
        }
        while(EOF){
            d=n%10+m%10;
            if(d>=10){
                c++;
                m=m/10+1;
            }
            else{
                n=n/10;
                m=m/10;
            }
            if(n==0 && m==0){
                break;
            }
        }
        if(c==0){
            printf("No carry operation.\n");
        }
        else{
            printf("%d carry operations.\n",c);
        }
        c=0;
    }

    return 0;
}