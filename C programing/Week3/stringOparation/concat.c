#include <stdio.h>
#include <string.h>

int main()
{
    char A[20] = "JAKARIA";
    char B[20] = "PARVEZ";

    /*
    int lenA = strlen(A);

    int lenB = strlen(B);

    int leanth = lenA + lenB;

    for (int  i = lenA,j = 0; i < leanth; i++,j++)
    {
        A[i] = B[j];
    }
    
    A[leanth] = '\0';
    */

    strcat(A ,B);

    printf("%s",A);

    return 0;
}