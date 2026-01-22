#include <stdio.h>

void add(int a, int b)
{
    printf("%d %d\n",a , b);
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("%d %d\n",a,b);
}

void checkAlpha(char c)
{
    if (c >= 'a' && c <= 'z')
    {
        printf("Lower");
    }

    else
    {
        printf("Upper");
    }
}

int main()
{
    int a, b;
    scanf("%d %d",&a,&b);

    add(a,b);

    checkAlpha('H');


    return 0;
}