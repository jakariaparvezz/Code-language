#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int even = 0,odd =0,positive =0, negative=0 ;

    for (int j = 1; j <= n; j++)
    {
        int x;
        scanf("%d",&x);

        if (x % 2 == 0)
        {
            /*even*/
            even++;
        }
        else{
            // odd
            odd++;

        }

        if (x > 0)
        {
            /*positive*/
            positive++;
        }
        else if(x < 0)
        {
            negative++;
        }
        
        
    }

        printf("Odd :%d\n",odd);
        printf("Even :%d\n",even);
        printf("Positive :%d\n",positive);
        printf("Negative :%d\n",negative);
          
    
    return 0;   
}   