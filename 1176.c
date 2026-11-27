#include <stdio.h>
int main()
{
    long long int T,N;
    scanf("%lld",&T);
    for(long long int i=1 ; i<=T ; i++){
        scanf("%lld",&N);
        long long int a[N+1];
        for(long long int j=0 ; j<=N ; j++){
            if(j==0){
                a[j]=0;
            }
            else if(j==1){
                a[j]=1;
            }
            else{
                a[j]=a[j-1]+a[j-2];
            }
        }
        printf("Fib(%lld) = %lld\n",N,a[N]);
    }

    return 0;
}