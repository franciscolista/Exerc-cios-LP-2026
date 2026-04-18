#include <stdio.h>

int main() {
    float nome, quantidade, preço, total, desconto, a_pagar;

    printf("Digite o nome do produto:");
    scanf("%f", &nome);

    printf("\nDigite o preço unitário:");
    scanf("%f", &preço);
    while (preço < 0){
        printf("\nDigite uma quantidade válida!");
        printf("\nDigite o preço unitário:");
        scanf ("%f", &preço);
    }

    printf ("\nDigite a quantidade adquirida:");
    scanf ("%f", &quantidade);
    while (quantidade < 0){
        printf("\nDigite uma quantidade válida!");
        printf ("\nDigite a quantidade adquirida:");
        scanf ("%f", &quantidade);
    }

    total = quantidade * preço;
        if (quantidade <= 5){
            a_pagar = total * 2 / 100;
        }
        else{
            if (quantidade > 5 && quantidade <=10){
                a_pagar = total * 3 / 100;
            }
            else{
                a_pagar = total * 5 / 100;
            }
        }
            
    printf("\nO total a ser pago será %f", a_pagar);
}