#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int a[N + 5];

    for (int  i = 0; i <= N; i++)
    {
        scanf("%d",&a[i]);
    }
    
    int f[100000 + 5] = {0};

    for (int i = 0; i < N; i++)
    {
        f[a[i]] += 1;
    }

    int count = 0;

    for (int i = 0; i < 100000; i++)
    {
        if (f[i] == 1)
        {
            count++;
        }
        
    }

    printf("%d",count);
    
    return 0;
}
