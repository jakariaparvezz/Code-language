#include <stdio.h>

int a,b;

int sum()
{
    int result = a + b;
    return result;
}

int main()
{
    a = 10, b = 60;

    int result = sum();
    
    printf ("%d\n",result);

    a = 653, b =3547 ;
    printf("%d",sum());
    return 0;
}