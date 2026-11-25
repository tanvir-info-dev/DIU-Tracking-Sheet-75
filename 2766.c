#include <stdio.h>
int main()
{
    char s[1000];
    for(int i=1 ; i<=10 ; i++){
        scanf("%s",s);
        if(i==3 || i==7 || i==9){
            printf("%s\n",s);
        }
    }

    return 0;
}