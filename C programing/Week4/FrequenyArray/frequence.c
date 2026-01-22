#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    
    int a[n + 5];

    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    
    int f[10000] = {0};
    
    for (int i = 0; i < n; i++)
    {
        f[a[i]] = 1;
    }

    for (int i = 0; i < 10; i++)
    {
        printf("%d %d\n",i,f[i]);
    }
    
    int num;
    scanf("%d",&num);
    
    if (f[num] == 1)
    {
        printf("Acha..!!");

    }
    else{
        printf("Nai..!!");
    } 

    printf("\n%d",f[0]);

    return 0;
}