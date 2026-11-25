#include <stdio.h>
#include <float.h>
int main()
{
    int X;
    double n,min=DBL_MAX;
    while(scanf("%d",&X)!=EOF){
        for(int i=1 ; i<=X ; i++){
            scanf("%lf",&n);
            if(n<=min){
                min=n;
            }
        }
        printf("%.2lf\n",min);
        min=DBL_MAX;
    }

    return 0;
}