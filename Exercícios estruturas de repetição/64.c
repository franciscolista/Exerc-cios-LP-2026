#include <stdio.h>
int main (){
    int n, i;
    int soma = 0;

    for(i=1; i<=10; i++){
        printf("Digite o %dº número: ", i);
        scanf("%d", &n);

        if(n<40){
            soma+=n;
        }
                  
    }
    printf("A soma dos números menores que 40 é %.2d", soma);

    return 0;
}