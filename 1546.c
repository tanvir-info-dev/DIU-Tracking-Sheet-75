#include <stdio.h>
int main()
{
    int N,K,x;
    scanf("%d",&N);
    for(int i=1 ; i<=N ; i++){
        scanf("%d",&K);
        for(int j=1 ; j<=K ; j++){
            scanf("%d",&x);
            if(x==1){
                printf("Rolien\n");
            }
            else if(x==2){
                printf("Naej\n");
            }
            else if(x==3){
                printf("Elehcim\n");
            }
            else if(x==4){
                printf("Odranoel\n");
            }
        }
    }

    return 0;
}