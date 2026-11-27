#include <stdio.h>
#include <string.h>
int main()
{
    for( ; ; ){
        char s[100000];
        fgets(s,100000,stdin);
        if(s[0]=='*'){
            break;
        }
        int len=strlen(s);
        for(int i=0 ; s[i]!='\0' ; i++){
            if(s[i]==' ' && (s[i+1]!=s[0] && s[i+1]!=s[0]+32 && s[i+1]!=s[0]+32)){
                printf("N\n");
                break;
            }
            if(i==len-1){
                printf("Y\n");
            }
        }
    }

    return 0;
}