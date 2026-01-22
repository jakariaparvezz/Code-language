#include <stdio.h>

void nNumber(int x , int n)
{
    if (x > n)
    {
        return ;
    }

    nNumber(x + 1 , n);

    printf("%d\n",x);

    
}

int main()
{
    int x,n;

    scanf("%d %d",&x,&n);

    nNumber(x,n);

    return 0;
}