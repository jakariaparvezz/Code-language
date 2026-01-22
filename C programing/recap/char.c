#include<stdio.h>
#include<ctype.h>
int main(){
    char cr;
    scanf("%c",&cr);

    if ('a'<=cr  && cr <= 'z')
    {
        cr = toupper(cr);
    }
    else{
        cr = tolower(cr);
    }

    printf("%c",cr);
    
}