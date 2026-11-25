#include <stdio.h>
int main()
{
    long long int x,n,count=0;
    scanf("%lld",&x);
    for(int i=1 ; i<=x ; i++){
        scanf("%lld",&n);
        printf("%d\n",(n-1)/2);
    }

    return 0;
}