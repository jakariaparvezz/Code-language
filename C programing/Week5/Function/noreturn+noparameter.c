#include <stdio.h>

void add()
{
    int a, b;

    scanf("%d %d",&a,&b);

    printf("Function Called");

    int sum = a + b;

    printf("%d\n",sum);
}


int main()
{
    add();
    add();
     
    return 0;
}