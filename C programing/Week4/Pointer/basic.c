#include <stdio.h>

int main()
{
    int a =56 ;

    int *b = &a;

    printf("%d\n",&a);

    printf("%d\n",b);

    printf("%d\n",*b);

    *b = 25;

    printf("%d",a);

    return 0;
}