#include <stdio.h>
#include <string.h> 

int main()
{
    char c[1000];
    scanf("%s",c);

    int len = strlen(c);

    int f[26] ={0};

    for (int i = 0; i < len; i++)
    {
        char ch = c[i];
        int index = ch - 'a';
        f[index] = 1;
        printf("%d\n",index);
    }

    int count = 0;
    for (int i = 0; i < 26; i++)
    { 
          if (f[i] == 1)
    {
        printf("%c ",i + 'a');
        count++;
    }
    
    }
    
    printf("\nUnicqe char = %d",count);

    return 0;
}