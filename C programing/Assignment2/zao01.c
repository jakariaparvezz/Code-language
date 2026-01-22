#include<stdio.h>
int main(){
    int n,X;
    scanf("%d",&n);
    int num[n];
    for (int i = 0; i <n; i++)
    {
        scanf("%d",&num[i]);      
    }
    scanf("%d",&X);

    if (num[X-1] == 1)
    {
        num[X-1]=0;
    }
    else if (num[X-1]== 0)
    {
        num[X-1]= 1;
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ",num[i]);
    }
    
    

    
}