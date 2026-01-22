#include <stdio.h>
#include <string.h>

int main()
{
    char a[200] = "shklsv mhbfiu huhp "; 

    /*int leanth = 0;

    for (int i = 0; a[i] != '\0'; i++)
    {
        leanth++;
    }
    */
   int leanth = strlen(a);


    printf ("%d",leanth);

    return 0;
}