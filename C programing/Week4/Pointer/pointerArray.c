#include <stdio.h>

int main()
{
    int a[]={1,5,8,9,63,7};

    int *p = &a;

    printf("%d %d\n",p,&a[0]);

    printf("%d",p + 1);
    return 0;
}