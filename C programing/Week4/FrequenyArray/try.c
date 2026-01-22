#include <stdio.h>

int main()
{

    int N;
    scanf("%d",&N);
    int a[N + 5];

    for (int i = 0; i < N; i++)
    {
        scanf("%d",&a[i]);
    }

    int out = 0;

    for (int i = 0; i < N; i++)
    {
        int count = 0;

        for (int j = 0; j < N; j++)
        {
            if (a[i] == a[j])
            {
                count++;

            }   
        }
        if (count == 1)
        {
            out++;
        }
    }

    printf("%d",out);
    
    return 0;

}