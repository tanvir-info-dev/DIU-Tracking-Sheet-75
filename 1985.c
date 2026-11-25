#include <stdio.h>
int main()
{
    int p;
    double q,n,sum=0.00;
    scanf("%d",&p);
    for(int i=1 ; i<=p ; i++){
        scanf("%lf %lf",&n,&q);
        if(n==1001){
            sum=sum+q*1.50;
        }
        else if(n==1002){
            sum=sum+q*2.50;
        }
        else if(n==1003){
            sum=sum+q*3.50;
        }
        else if(n==1004){
            sum=sum+q*4.50;
        }
        else if(n==1005){
            sum=sum+q*5.50;
        }
    }
    printf("%.2lf\n",sum);

    return 0;
}