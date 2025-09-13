#include<stdio.h> 

typedef struct{
    char nome[50];
    int idade;
    float media;
} Aluno;

int main(){
    // criando e inicializando uma variável do tipo Aluno
    Aluno aluno1 = {"joao", 20, 8.5};

    // acessando os dados com o operador '.'
    printf("Aluno: %s\n", aluno1.nome);
    printf("Idade: %d\n", aluno1.idade);
    printf("Media: %.2f\n", aluno1.media);

    return 0;
}