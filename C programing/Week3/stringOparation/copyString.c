#include <stdio.h>
#include <string.h>
int main()
{
    char a[200] = "Jakaria Parvez";

    char b[210] = "jhajkmndik";

    /*
    int length = strlen(a);
    for (int i = 0; i < length; i++)
    {
        b[i] =a [i];
    }
    b[length] = '\0';
    */

    strcpy(b,a);

    printf("%s\n%s",a,b);
    
    return 0;
}