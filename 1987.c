#include <stdio.h>
int main()
{
    long long sum=0,n,m,d;
    while(scanf("%lld %lld",&n,&m)!=EOF){
        for(long long int i=1 ; i<=3 ; i++){
            d=m%10;
            m=m/10;
            sum=sum+d;
        }
        if(sum%3==0){
            printf("%lld sim\n",sum);
        }
        else{
            printf("%lld nao\n",sum);
        }
        sum=0;
    }

    return 0;
}