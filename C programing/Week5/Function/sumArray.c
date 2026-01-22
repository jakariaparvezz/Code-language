#include <stdio.h>
int a[100000];
int sum = 0;

void index (int i, int n)
{
    if (i == n)
    {
        return;
    }

    sum += a[i];

    index(i + 1, n);
    
}

int main()
{
    int n;
    scanf("%d",&n);

    for (int  i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }

    index(0,n);

    printf("%d",sum);
    
    return 0;
}