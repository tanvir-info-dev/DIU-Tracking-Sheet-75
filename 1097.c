#include <stdio.h>
int main()
{
    int I=1,J=7;
    for(int i=1 ; I<=9 ; i++){
        for(int j=0 ; j<3 ; j++){
            printf("I=%d J=%d\n",I,J-j);
        }
        I=I+2;
        J=J+2;
    }

    return 0;
}