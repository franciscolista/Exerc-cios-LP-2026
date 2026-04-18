#include <stdio.h>
int main (){
    int soma = 0;
    for(int i=15; i<=100; i++){
        soma+=i;
    }

    printf("A soma dos valores é: %d", soma);
}