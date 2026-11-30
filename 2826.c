#include <stdio.h>
#include <string.h>
int main()
{
    char A[25],B[25];
    scanf("%s %s",A,B);
    int x=strcmp(A,B);
    if(x>0){
        printf("%s\n%s\n",B,A);
    }
    else{
        printf("%s\n%s\n",A,B);
    }

    return 0;
}