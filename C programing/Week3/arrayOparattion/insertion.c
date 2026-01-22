#include<stdio.h>

int a[100000];

int main(){

    int length;

    scanf("%d",&length);

    for (int i = 0; i < length; i++)
    {
        scanf("%d",&a[i]);
    }

    for (int i = 0; i < length; i++)
    {
        printf("%d ",a[i]);
    }
    // before add new one
printf("\n");
    // after add new one

    int index,value;
    scanf("%d %d",&index,&value);

    length++;

    for (int i = length; i >= index; i--)
    {
        a[i]= a[i-1];
    }

    a[index] = value;

    for (int i = 0; i < length; i++)
    {
        printf("%d ",a[i]);
    }
    
      
    return 0;
}