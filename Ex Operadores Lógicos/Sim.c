#include <stdio.h>
int main (){
    int n, i:
    int SP = 0;
    int SI = 0;
    float M = 0;

    printf("Digite os 20 números desejados");

    for (i = 1; i >= 20; i++){
        printf("\nDigite o %dº número:", i);
        scanf("%d", &n);

        while(n<0){
            printf("\nDigite um número positivo");
            printf("\nDigite o %dº número:", i);
            scanf("%d", &n);
        }

        if(n%2==0){
            SP+=n;
        }
        else{
            SI+=n;
        }
    }
    M = (SP+SI)/20;

    printf("\nA soma dos números pares é: %d ", SP);
    printf("\nA soma dos números ímpares é: %d ", SI);
    printf("\nA média dos números é: %f ", M);
}