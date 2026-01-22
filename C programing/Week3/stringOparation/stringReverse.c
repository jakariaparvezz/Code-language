#include <stdio.h>
#include <string.h>

int main()
{
    char a[50] = "jhiuyqdgh";

    int len = strlen(a);

    for (int i = 0, j = len -1; i <= j; i++,j--)
    {
        char temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }

    printf("%s",a);
    
    return 0;
}