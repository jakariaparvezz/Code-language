#include<stdio.h>
int main(){
    int a,b,c,max;
    printf("Enter values of a,b,and c:");
    scanf("%d%d%d",&a,&b,&c);

    max = (a>b)?((a>c)?a:(c>b)?c:b):((b>c)?b:c);
    printf("The max is %d",max);




    return 0;
}
