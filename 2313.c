#include <stdio.h>
int main()
{
    long long int A,B,C,mx;
    scanf("%lld %lld %lld",&A,&B,&C);
    mx=A;
    if(B>=mx){
        mx=B;
    }
    if(C>=mx){
        mx=C;
    }
    if(A+B+C-mx>mx){
        if(A==B && B==C){
            printf("Valido-Equilatero\n");
        }
        else if(A!=B && A!=C && B!=C){
            printf("Valido-Escaleno\n");
        }
        else if(A==B || B==C || A==C){
            printf("Valido-Isoceles\n");
        }
        if((A*A)+(B*B)+(C*C)-(mx*mx)==(mx*mx)){
            printf("Retangulo: S\n");
        }
        else{
            printf("Retangulo: N\n");
        }
    }
    else{
        printf("Invalido\n");
    }

    return 0;
}