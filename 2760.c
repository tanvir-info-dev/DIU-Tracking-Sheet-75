#include <stdio.h>
int main()
{
    char A[105],B[105],C[105];
    scanf("%s %s %s",A,B,C);
    printf("%s%s%s\n",A,B,C);
    printf("%s%s%s\n",B,C,A);
    printf("%s%s%s\n",C,A,B);
    printf("%s%s%s\n",A,B,C);

    return 0;
}