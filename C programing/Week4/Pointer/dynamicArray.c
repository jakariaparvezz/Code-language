#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr =(int *) malloc(1 * sizeof(int));

    int N;
    scanf("%d",&N);


    arr = (int *)realloc(arr, N *sizeof(int));

    for (int i = 0; i < N; i++)
    {
        scanf("%d",&arr[i]);
    }

    for (int i = 0; i < N; i++)
    {
        printf("%d ",arr[i]);
    }
    

    return 0;
}