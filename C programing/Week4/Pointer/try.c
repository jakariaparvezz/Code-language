#include <stdio.h>
#include <stdlib.h>

int main()
{
    int A,B;
    scanf("%d %d",&A,&B);

    int *x = &A, *y = &B;

    int math =  abs(*x - *y);

    printf("%d",math);

    return 0;
}
