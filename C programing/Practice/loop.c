#include <stdio.h>
int main(){

   int i=1;
   int sum =0;
   while(i<=70){
        if(i%7==0){
        printf("%d\n",i);
        sum = sum + i;
    }
    i++;
   }
   printf("The sum is =%d",sum);
   return 0;



}
