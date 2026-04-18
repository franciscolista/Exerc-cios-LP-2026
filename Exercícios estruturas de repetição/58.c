#include <stdio.h>
int main() { 
    char c = 's'; 

    while(c == 's'){
        for(int i=1; i<=10; i++){
        printf("\n%d", i);
        }

        printf("\nNovo cálculo? (s/n)");
        scanf(" %c", &c);
    }

    if(c == 'n'){
        printf("Fim");
    }
    

    return 0;
}