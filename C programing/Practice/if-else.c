#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter values of a,b,and c:");
    scanf("%d%d%d",&a,&b,&c);

    if(a>b && a>c){
        printf("Largest number is %d",a);
    }
    else if(b>a && b>c){
        printf("%d is the large number",b);
    }
    else{
        printf("%d is large number",c);
    }

    return 0;
}
