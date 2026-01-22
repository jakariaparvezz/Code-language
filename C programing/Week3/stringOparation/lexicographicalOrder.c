#include <stdio.h>
#include <string.h>

int main()
{
    char a[1000] = "aaa";

    char b[1000] = "abc";

    int cmp = strcmp (b,a);

    printf("%d",cmp);


    return 0;
}