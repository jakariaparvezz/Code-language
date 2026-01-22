#include <stdio.h>

int main()
{
    int N,M,X;
    scanf("%d %d %d",&N,&M,&X);

    int a[N][M];

    for (int  i = 0; i < N ; i++)
    {
        for (int j = 0; j < M; j++)
        {
            scanf("%d",&a[i][j]);
        }
        
    }

    int b[X];
    for(int i = 0; i < X;i++)
    {
        scanf("%d",&b[i]);
    }
    
    for(int i = 0;i < X;i++)
    {
        int count = 0;

        for(int j =0; j < N; j++)
        {
            for(int k = 0; k < M;k++)
            {
                if(b[i] == a[j][k])
                {
                    count++;
                    
                }
            }
        }

        printf("%d\n",count);
    }
    return 0;
}