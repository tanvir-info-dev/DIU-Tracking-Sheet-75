#include <stdio.h>
#include <limits.h>
int main()
{
    int T;
    scanf("%d",&T);
    for(int i=1 ; i<=T ; i++){
        int N,mx=INT_MIN,count=0;
        scanf("%d",&N);
        int a[N],b[100000]={0};
        for(int j=0 ; j<N ; j++){
            scanf("%d",&a[i]);
            b[a[i]]++;
            if(a[i]>=mx){
                mx=a[i];
            }
        }
        // printf("%d ",b[1]);
        for(int k=0 ; k<=mx ; k++){
            if(b[i]!=0){
                count++;
                b[i]=0;
            }
        }
        printf("%d\n",count);
        count=0;
    }

    return 0;
}