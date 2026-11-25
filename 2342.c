#include <stdio.h>
int main()
{
    long long int N,P,Q,ans;
    char s;
    scanf("%lld %lld %c %lld",&N,&P,&s,&Q);
    if(s=='+'){
        ans=P+Q;
    }
    else if(s=='-'){
        ans=P-Q;
    }
    else if(s=='*'){
        ans=P*Q;
    }
    else if(s=='/'){
        ans=P/Q;
    }
    if(ans<=N){
        printf("OK\n");
    }
    else{
        printf("OVERFLOW\n");
    }

    return 0;
}