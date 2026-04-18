#include <stdio.h>
int main (){
    int n, s = 0;
    for(int i=1; i<=10; i++){
        printf("\nDigite o %d° número:");
        scanf("%d", &n);

        if(n<0)s++;

        else{

        }
    }
    printf("\nA quantidade de números negativos será: %d", s);
    return 0;
}