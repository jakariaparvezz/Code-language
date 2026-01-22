#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d %d %d",&a ,&b ,&c);

    if (a <= b && a <= c)
    {
        // a min
        if (b <=c)
        {
            // c max
            printf("%d\n%d\n%d",a,b,c);
        }
        else{
            // b max
            printf("%d\n%d\n%d",a,c,b);
        }
        
    }

    else if (b <= a && b <= c)
    {
        // b min
        if (a <= c)
        {
            // c max
            printf("%d\n%d\n%d",b,a,c);
        }
        else{
            // a max
            printf("%d\n%d\n%d",b,c,a);
        }
        
    }

    else if (c <=b && c <= a)
    {
        // c min
        if (b <= a)
        {
            // a max
            printf("%d\n%d\n%d",c,b,a);
        }
        else{
            // b max
            printf("%d\n%d\n%d",c,a,b);
        }
        
    }
    printf("\n\n");
    printf("%d\n%d\n%d",a,b,c);

    return 0;
}