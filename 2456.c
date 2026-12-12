#include <stdio.h>
int main()
{
    int a[10];
    for(int i=0 ; i<5 ; i++){
        scanf("%d",&a[i]);
    }
    if(a[0]>a[1] && a[1]>a[2] && a[2]>a[3] && a[3]>a[4]){
        printf("D\n");
    }
    else if(a[0]<a[1] && a[1]<a[2] && a[2]<a[3] && a[3]<a[4]){
        printf("C\n");
    }
    else{
        printf("N\n");
    }

    return 0;
}