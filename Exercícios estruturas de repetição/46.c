#include <stdio.h>
int main (){
    float a, b, d;
    printf("Digite o divisor:");
    scanf("%f", &a);
    printf("Digite o dividendo:");
    scanf("%f", &b);

    do{
        printf("Valor inválido!");
        printf("\nDigite um divisor válido:");
        scanf("%f", &b);
        /* code */
    } while (b == 0);

    d = a / b;

    printf("%.2f / %.2f = %.2f", a, b,d);

    return 0;
}