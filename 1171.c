#include <stdio.h>
#include <limits.h>
int main()
{
    int N,X,mx=INT_MIN;
    scanf("%d",&N);
    int a[100000]={0};
    for(int i=1 ; i<=N ; i++){
        scanf("%d",&X);
        a[X]++;
        if(X>=mx){
            mx=X;
        }
    }
    for(int i=0 ; i<=mx ; i++){
        if(a[i]!=0){
            printf("%d aparece %d vez(es)\n",i,a[i]);
        }
    }

    return 0;
}