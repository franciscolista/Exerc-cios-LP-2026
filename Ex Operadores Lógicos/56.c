#include <stdio.h>
int main(){
    int N, i;
    printf("Digite um valor de 1 a 10:");
    scanf("%d", &N);
    
    while(N>10 || N<0){
        printf("Digite um valor válido (1 até 10) :");
        scanf("%d", &N);
    }

    for(i=1; i<=10; i++){
        printf("%d * %d = %d\n", N, i, n*i);
    }
return 0;
}