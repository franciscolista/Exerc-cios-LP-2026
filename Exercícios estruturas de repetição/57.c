#include <stdio.h>
int main() { 
    char c = 's'; 

    do{
        for(int i=1; i<=10; i++){
        printf("\n%d", i);
        }

        printf("\nNovo cálculo? (s/n)");
        scanf(" %c", &c);
    }while(c == 's');

    if(c == 'n'){
        printf("Fim");
    }
    

    return 0;
}