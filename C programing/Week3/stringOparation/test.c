#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    char S1[1000],S2[1000],S3[1000];

    scanf("%s %s %s",S1,S2,S3);

    char *min ;

    char *max ;

    if (strcmp(S2, S1 ) > 0 && strcmp(S2,S3) > 0)
    {
        max = S2;
    }
    else if (strcmp(S3, S1 ) > 0 && strcmp(S3,S2) > 0)
    {
        max = S3;
    }
    else{
        max = S1;
    }

    if (strcmp(S2, S1 ) < 0 && strcmp(S2,S3) < 0)
    {
        min = S2;
    }
    else if (strcmp(S3, S1 ) < 0 && strcmp(S3,S2) < 0)
    {
        min = S3;
    }
    else{
        min = S1;
    }

    printf("%s\n",min);
    printf("%s",max);


    return 0;
}