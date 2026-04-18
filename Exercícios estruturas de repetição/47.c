#include <stdio.h>
int main (){
    float a, b, d;
    printf("Digite o divisor:");
    scanf("%f", &a);
    printf("Digite o dividendo:");
    scanf("%f", &b);

     while (b == 0){
        printf("Valor inválido!");
        printf("Digite um divisor válido:");
        scanf("%f", &b);
     }

    d = a / b;

    printf("%f / %f = %f", a, b,d);

    return 0;
}