#include <stdio.h>
int main(){

       int marks;
       scanf("%d",&marks);

       if (marks >= 33 && marks <= 100){
              printf("You have passed\n");

              if (marks >=80)
              {
                  printf("You have got A+\n");
              }
              else if (marks >=70)
              {
                  printf("You have got A\n");
              }
              else if (marks >=60)
              {
                  printf("You have got A-\n");
              }
              else if (marks >=50)
              {
                  printf("You have got B\n");
              }
              else if (marks >=40)
              {
                  printf("You have got C\n");
              }
              else{
                     printf("You have got D\n");
              }
              
       }

       else if (marks >= 0 && marks <= 32)
       {
              printf("You have failed\nYou have got F\n");

       }

       else{
              printf("You have enter wrong number\n");
       }
       
      

       return 0;
}