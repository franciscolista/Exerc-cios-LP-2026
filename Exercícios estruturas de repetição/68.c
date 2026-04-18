#include <stdio.h>
int main() {

    int n;
    float v, soma = 0, quantidade = 0, média;
    char x = 's';

    while(x == 's' || x == 'S'){

        printf("Digite o número de mercadorias em estoque:");
        scanf("%d", &n);

        printf("Digite o valor da unidade:");
        scanf("%f", &v);

        quantidade += n;
        soma += v*n;
        
        printf("Mais mercadorias? (s/n)");
        scanf(" %c", &x);
    }

    printf("\nFim do cálculo.\n");
    printf("O valor total em estoque será: %.2f reais", soma);

    média = soma / quantidade;

    printf("\nA média de valor do estoque será: %.2f reais", média);

    return 0;
}
    


