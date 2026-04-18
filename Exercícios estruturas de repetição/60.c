#include <stdio.h>
int main (){
    int n, si = 0, sn = 0;
    for(int i=1; i<=10; i++){
        printf("\nDigite o %d° número:");
        scanf("%d", &n);

        if(n>=10 && n<=20)si++;

        else{
            sn+=1;
        }
    }
    printf("\nA quantidade de números no intervalo será: %d", si);
    printf("\nA quantidade de números fora do intervalo será: %d", sn);
    return 0;
}