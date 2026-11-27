#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=1 ; i<=t ; i++){
        int N;
        char s[100000],x[10]="Thor";
        scanf("%s %d",&s,&N);
        if(strcmp(x,s)==0){
            printf("Y\n");
        }
        else{
            printf("N\n");
        }
    }

    return 0;
}