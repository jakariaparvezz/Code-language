#include <stdio.h>

int main()
{
    int m;
    scanf("%d",&m);

    int a[m][m];

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d",&a[i][j]);
        }
        
    }

    int element = 1;
    int flag = 1;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {

            if (i == j)
            {
                if (a[i][j] != element)
                {
                    flag = 0;
                }
            }
            

            else
            {
                if (a[i][j] != 0)
                {
                    flag = 0;
                }
                
            } 
        }    
    }
    

    if (flag == 1)
    {
        printf("YES");
    }
    else{
        printf("NO");
    }
    
    
    return 0;
}