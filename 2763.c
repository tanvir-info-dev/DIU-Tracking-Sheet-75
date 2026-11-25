#include <stdio.h>
int main()
{
    char a[100000];
    int x;
    scanf("%s",a);
    for(int i=0 ; a[i]!='\0' ; i++){
        if(a[i]=='.' || a[i]=='-'){
            printf("\n");
            continue;
        }
        printf("%c",a[i]);
    }
    printf("\n");

    return 0;
}