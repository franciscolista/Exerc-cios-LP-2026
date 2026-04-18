#include <stdio.h>
int main (){
    int n1, n2;
    int soma = 0;
    printf("Digite o 1º número:");
    scanf("%d", &n1);
    printf("Digite o 2º número:");
    scanf("%d", &n2);

    if(n1<=n2){
        for(int i=n1; i<=n2; i++){
        soma+=i;
        }
    }
    
    else{
        for(int i=n2; i<=n1; i++){
        soma+=i;
        }
    }
    
    printf("A soma dos valores é: %d", soma);
}