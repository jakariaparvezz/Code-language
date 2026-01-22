#include<stdio.h>
int main(){
    int N,max;
    scanf("%d",&N);
    int c[N];
    for (int i = 0; i < N; i++)
    {
        scanf("%d",&c[i]);   
    }
    max = c[0];
    for (int i = 0; i < N; i++)
    {
        if (max < c[i])
        {
            max = c[i];
        }
        
    }

    for (int i = 0; i < N; i++)
    {
        printf("%d ",max - c[i]);
    }
    
    
}