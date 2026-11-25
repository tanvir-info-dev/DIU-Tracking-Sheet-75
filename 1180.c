#include <stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int a[N],i=0,f=0,min;
    while(i<N){
        scanf("%d",&a[i]);
        i++;
    }
    min=a[0];
    i=1;
    while(i<N){
        if(a[i]<=min){
            min=a[i];
            f=i;
        }
        i++;
    }
    printf("Menor valor: %d\nPosicao: %d\n",min,f);

    return 0;
}