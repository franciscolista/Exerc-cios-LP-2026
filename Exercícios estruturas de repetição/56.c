#include <stdio.h>
int main () {
    int i, n;
    printf("Digite o número a ser calculado a tabuada:");
    scanf("%d", &n);
    while(n<0||n>10){
        printf("Digite um número válido:");
        scanf("%d", &n);
    }
    for (i = 1; i<=10; i++){
        printf("\n%d * %d = %d", n, i, n*i);
    }
return 0;
}