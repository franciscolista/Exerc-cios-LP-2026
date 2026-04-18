#include <stdio.h>
int main (){
    int i, n;
    printf("Digite n:");
    scanf("%d", &n);

    while (n < 0){
        printf("Digite um valor válido:");
        scanf("%d", &n);
    }

    for (i=1; i<=n; i++){
        printf("\n%d", i);
    }
    return 0;
}