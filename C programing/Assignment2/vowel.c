#include<stdio.h>
#include<ctype.h>
int main(){
    char cr,lower;
    scanf("%c",&cr);
    lower = tolower(cr);
    if (lower == 'a' || lower== 'e' || lower == 'i' || lower == 'o' || lower == 'u')
    {
        printf("Vowel");
    }
    else{
        printf("Consonant");
    }
    return 0;
}