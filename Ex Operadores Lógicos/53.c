#include <stdio.h>
int main () {
    int a, N;
    printf("Digite o número desejado:");
    scanf("%d", &N);
    while(N<=0){
        printf("Digite um número válido:");
        scanf("%d", &N);
    }
    for(a=1; a<=N; a++){
        printf("%i\n", a);
    }
    return 0;
}