#include <stdio.h>
#include <limits.h>
int main()
{
    int N;
    scanf("%d",&N);
    int i=1;
    while(i<=N){
        int c[250]={0},mx=INT_MIN,x;
        char s[250];
        scanf(" %[^\n]",s);
        for(int j=0 ; s[j]!='\0' ; j++){
            if(s[j]!=' ' && (s[j]>='A' && s[j]<='Z') || (s[j]>='a' && s[j]<='z')){
                if(s[j]>='A' && s[j]<='Z'){
                    x=s[j];
                    c[x+32]++;
                }
                else{
                    x=s[j];
                    c[x]++;
                }
            }
        }
        for(int j=0 ; j<200 ; j++){
            if(c[j]>=mx){
                mx=c[j];
            }
        }
        for(int j=0 ; j<200 ; j++){
            if(c[j]==mx)
            printf("%c",j);
        }
        printf("\n");
        i++;
    }

    return 0;
}