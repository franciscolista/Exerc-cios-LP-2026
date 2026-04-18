#include <stdio.h>
int main (){
    int n, M = 0, R;
    for(int i=1; i<=10; i++){
        printf("\nDigite o %d° número:");
        scanf("%d", &n);

        M+=n;
    }
    R = M/10;
    printf("\nA média aritmética dos números será: %.2d", R);
    
    return 0;
}