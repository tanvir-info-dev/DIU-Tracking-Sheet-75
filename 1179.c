#include <stdio.h>
int main()
{
    int n,par[5],impar[5],p=0,ip=0;
    for(int i=0 ; i<15 ; i++){
        scanf("%d",&n);
        if(n%2==0){
            par[p]=n;
            p++;
        }
        else if(n%2!=0){
            impar[ip]=n;
            ip++;
        }
        if(p==4){
            for(int j=0 ; j<5 ; j++){
                printf("par[%d] = %d\n",j,par[j]);
            }
            // for(int j=0 ; j<5 ; j++){
            //     printf("impar[%d] = %d\n",j,impar[j]);
            // }
            p=0;
            // ip=0;
        }
    }

    return 0;
}