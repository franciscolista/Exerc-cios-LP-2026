#include <stdio.h>
int main (){
    float A1, A2, M;
    printf("Digite a primeira nota:");
    scanf("%f", &A1);

    while (A1 < 0 || A1 > 10){
        printf("Digite uma nota válida:");
        scanf("%f", &A1);
     }

    printf("Digite a segunda nota:");
    scanf("%f", &A2);

    while (A2 < 0 || A2 > 10){
        printf("Digite uma nota válida:");
        scanf("%f", &A2);
     }

    M = (A1 + A2)/2

    printf("Média = %.2f", M);

    return 0;
}