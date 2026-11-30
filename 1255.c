// #include <stdio.h>
// int main()
// {
//     int N,c[200]={0};
//     scanf("%d",&N);
//     // printf("%d",N);
//     char s[250];
//     for(int i=1 ; i<=N ;i++){
//         printf("%d\n",i);
//         scanf("%s",s);
//         // fgets(s,250,stdin);
//         printf("%s",s);
//         // for(int j=0 ; s[j]!='\0' ; j++){
            
//         // }
//         // for(int j=0 ; j<200 ; j++){
//         //     printf("%c %d\n",j,c[j]);
//         // }
//     }

//     return 0;
// }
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
// }
// #include <stdio.h>
// #include <limits.h>
// int main()
// {
//         int c[250]={0},mx=INT_MIN,x;
//         char s[250];
//         scanf("%[^\n]s",&s);
//         for(int j=0 ; s[j]!='\0' ; j++){
//             if(s[j]!=' ' && (s[j]>='A' && s[j]<='Z') || (s[j]>='a' && s[j]<='z')){
//                 if(s[j]>='A' && s[j]<='Z'){
//                     x=s[j];
//                     c[x+32]++;
//                 }
//                 else{
//                     x=s[j];
//                     c[x]++;
//                 }
//             }
//         }
//         for(int j=0 ; j<200 ; j++){
//             if(c[j]>=mx){
//                 mx=c[j];
//             }
//         }
//         for(int j=0 ; j<200 ; j++){
//             if(c[j]==mx)
//             printf("%c",j);
//         }

//     return 0;
// }