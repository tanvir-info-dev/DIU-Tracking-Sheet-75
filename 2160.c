#include <stdio.h>
#include <string.h>
int main()
{
    int c=0;
    char L[550];
    fgets(L,250,stdin);
    for(int i=0 ; L[i]!='\0' ; i++){
        if(L[i]!=' '){
            c++;
        }
    }
    if(c<=80){
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }

    return 0;
}