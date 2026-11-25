#include <stdio.h>
int main()
{
    int N,x,sumC=0,sumR=0,sumS=0,sum=0;
    double avgC,avgR,avgS;
    char c;
    scanf("%d",&N);
    for(int i=1 ; i<=N ; i++){
        scanf("%d %c",&x,&c);
        sum=sum+x;
        if(c=='C'){
            sumC=sumC+x;
        }
        else if(c=='R'){
            sumR=sumR+x;
        }
        else if(c=='S'){
            sumS=sumS+x;
        }
    }
    avgC= (double)sumC/sum;
    avgR= (double)sumR/sum;
    avgS= (double)sumS/sum;
    printf("Total: %d cobaias\n",sum);
    printf("Total de coelhos: %d\n",sumC);
    printf("Total de ratos: %d\n",sumR);
    printf("Total de sapos: %d\n",sumS);
    printf("Percentual de coelhos: %.2lf %%\n",avgC*100);
    printf("Percentual de ratos: %.2lf %%\n",avgR*100);
    printf("Percentual de sapos: %.2lf %%\n",avgS*100);

    return 0;
}