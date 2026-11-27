#include <stdio.h>
int main()
{
    char s[1000],f=0;
    fgets(s,1000,stdin);
    for(int i=0 ; s[i]!=',' ; i++){
        printf("%c",s[i]);
        f=i;
    }
    printf("\n");
    for(int i=f+2 ; s[i]!='\0' ; i++){
        printf("%c",s[i]);
    }

    return 0;
}