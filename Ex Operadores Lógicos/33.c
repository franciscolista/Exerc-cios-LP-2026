#include <stdio.h>
int main (){
    float a, b;
    printf("Digite a:\n");
    scanf("%a", &a);
    printf("DIgite b:\n");
    scanf("%b", &b);

    if (a==b){
        printf("Números iguais!");
    } 
    else 
        if(a > b){
        printf("Primeiro é maior!");
        }     
        else {
        printf("Segundo é maior!");
        }
    return 0;
}