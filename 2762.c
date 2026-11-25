#include <stdio.h>
int main()
{
    char a[100000];
    int x;
    scanf("%s",a);
    for(int i=0 ; a[i]!='\0' ; i++){
        if(a[i]=='.'){
            x=i;
        }
    }
    for(int i=x+1 ; a[i]!='\0' ; i++){
        if(a[i]=='0' && i==x+1){
            continue;
        }
        printf("%c",a[i]);
    }
    printf(".");
    for(int i=0 ; a[i]!='.' ; i++){
        printf("%c",a[i]);
    }
    printf("\n");

    return 0;
}