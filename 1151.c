#include <stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int a[N];
    a[0]=0;
    a[1]=1;
    for(int i=2 ; i<N ; i++){
        a[i]=a[i-1]+a[i-2];
    }
    for(int i=0 ; i<N-1 ; i++){
        printf("%d ",a[i]);
    }
    printf("%d\n",a[N-1]);

    return 0;
}