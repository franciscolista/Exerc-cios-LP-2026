#include <stdio.h>
int main(){
    float a, b, d;
    char x = 's';

    while(x == 's'){
        printf("Digite o divisor:");
        scanf("%f", &a);
        printf("Digite o dividendo:");
        scanf("%f", &b);

        while(b == 0){
            printf("Não dividirás por 0!\n");
            printf("Digite o dividendo:");
            scanf("%f", &b);
        }
        
        d = a / b;
        printf("%.2f / %.2f = %.2f\n\n", a, b, d);

        printf("Deseja fazer um novo cálculo (s/n)\n");
        scanf(" %c", &x);
    }

    while (x!='s' && x!='n'){
        printf("Digite uma resposta válida (s/n)\n");
        scanf(" %c", &x);
    }

    printf("FIM");

    return 0;
}