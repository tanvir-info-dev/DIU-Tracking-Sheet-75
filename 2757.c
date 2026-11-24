#include <stdio.h>
int main()
{
    int A,B,C;
    scanf("%d%d%d",&A,&B,&C);
    printf("A = %d, B = %d, C = %d\n",A,B,C);
    printf("A = ");
    for(int j=1 ; j<=11-A ; j++){
        printf(" ");            
    }
    printf("%d, ",A);
    printf("B = ");
    for(int j=1 ; j<=11-B ; j++){
        printf(" ");            
    }
    printf("%d,",B);

    return 0;
}