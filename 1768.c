#include <stdio.h>
int main()
{
    int N;
    while(scanf("%d",&N)!=EOF){
        int star=1,space=(N-1)/2;
        for(int i=1 ; ; i++){
            for(int j=1 ; j<=space ; j++){
                printf(" ");
            }
            for(int j=1 ; j<=star ; j++){
                printf("*");
            }
            if(star==N){
                break;
            }
            star+=2;
            space--;
            printf("\n");
        }
        printf("\n");
        for(int j=1 ; j<=(N-1)/2 ; j++){
            printf(" ");
        }
        printf("*\n");
        for(int j=1 ; j<=(N-1)/2-1 ; j++){
            printf(" ");
        }
        printf("***\n\n");
    }

    return 0;
}