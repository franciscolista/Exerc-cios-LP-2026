#include <stdio.h>
int main (){
    float A1, A2, M;
    char x = 's';
    do{
        printf("\nDigite a primeira nota:");
        scanf("%f", &A1);

        while (A1 < 0 || A1 > 10){
            printf("\nDigite uma nota válida:");
            scanf("%f", &A1);
        }

        printf("\nDigite a segunda nota:");
        scanf("%f", &A2);

        while (A2 < 0 || A2 > 10){
            printf("\nDigite uma nota válida:");
            scanf("%f", &A2);
        }

        M = (A1 + A2)/2;
        printf("\nMédia = %.2f", M);

        printf("\nDeseja realizar um novo cálculo (s/n):");
        scanf(" %c", &x);

        while(x != 's' && x != 'S' && x != 'n' && x != 'N'){
            printf("\nDigite uma resposta válida:");
            scanf(" %c", &x);
        }
    }while(x == 's' || x == 'S');


    printf("\nFim");
    
    return 0;
}