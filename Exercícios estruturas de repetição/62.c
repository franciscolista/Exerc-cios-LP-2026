#include <stdio.h>
int main (){
    int NA, i, nota2;
    float soma =0 ,media;
    printf("Digite o número de alunos na turma:");
    scanf("%d", &NA);

    for(i=1; i<=NA; i++){
        printf("Digite a nota do aluno %d: ", i);
        scanf("%d", &nota);

        soma+=nota;
    }
    media = soma/NA;
    printf("A média da turma é: %.2f", media);

    return 0;
}