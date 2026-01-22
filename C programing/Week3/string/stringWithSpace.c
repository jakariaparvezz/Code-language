#include<stdio.h>
#include<string.h>
int main(){
    char a[200];

    fgets(a,sizeof(a),stdin);

    fputs(a, stdout);

    return 0;

}