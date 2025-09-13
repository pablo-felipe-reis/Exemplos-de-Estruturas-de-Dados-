//Pratica : SISTEMA DE BIBLIOTECA - PARTE 1
// Objetivo desta parte :
//Implementar o cadastro e a listagem de livros usando um array estático.
//Foco em structs, entrada/ saida de dados e organização básica.
//=========================================================================================================

#include <stdio.h>   //Para entrada e saída de dados
#include <stdlib.h>  //Para funções de alocação de memória
#include <string.h>  //Para manipulação de strings

//----Constantes Globais----
#define MAX_LIVROS 50   //Número máximo de livros na biblioteca
#define TAM_STRING 100

//---Definição da Estrutura (struct)---
struct Livro {           //Definição da struct Livro
    char nome[TAM_STRING];
    char autor[TAM_STRING];
    char editora[TAM_STRING];
    int edicao;
};

//---Função para Limpar o buffer de entrada---
void limparBufferEntrada() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

//---Função para Listar Livros---
void listarLivros(struct Livro biblioteca[], int totalLivros) {
    printf("\n--- LISTAGEM DE LIVROS ---\n");
    printf("===============================\n");
    
    if (totalLivros == 0) {
        printf("Nenhum livro cadastrado na biblioteca.\n");
        return;
    }
    
    for (int i = 0; i < totalLivros; i++) {
        printf("\nLIVRO %d:\n", i + 1);
        printf("Nome: %s\n", biblioteca[i].nome);
        printf("Autor: %s\n", biblioteca[i].autor);
        printf("Editora: %s\n", biblioteca[i].editora);
        printf("Edição: %dª\n", biblioteca[i].edicao);
        printf("---------------------------\n");
    }
    printf("Total de livros: %d\n", totalLivros);
}

//---Função Principal---main---
int main() {
    struct Livro biblioteca[MAX_LIVROS]; //Array estático de structs para armazenar os livros
    int totalLivros = 0; //Contador de livros cadastrados
    int opcao; //Variável para armazenar a opção do usuário

    //---Laço Principal do Menu---
    do {
        printf("\n================================================\n");
        printf("      BIBLIOTECA - PARTE 1\n");
        printf("1- Cadastrar novo Livro\n");
        printf("2- Listar todos os Livros\n");
        printf("0- Sair\n");
        printf("Escolha uma opção: ");

        //Lê a opção do usuário
        if (scanf("%d", &opcao) != 1) {
            printf("Entrada inválida! Digite um número.\n");
            limparBufferEntrada();
            continue;
        }
        limparBufferEntrada(); //Limpa o buffer de entrada deixado pelo scanf

        //---Processamento da Opção---
        switch (opcao) {
            case 1: //Cadastro de Livro
                printf("\n--- CADASTRO DE LIVRO ---\n");

                if (totalLivros < MAX_LIVROS) {
                    printf("Digite o nome do livro: ");
                    fgets(biblioteca[totalLivros].nome, TAM_STRING, stdin);  

                    printf("Digite o autor: ");
                    fgets(biblioteca[totalLivros].autor, TAM_STRING, stdin);

                    printf("Digite a editora: ");
                    fgets(biblioteca[totalLivros].editora, TAM_STRING, stdin);

                    // Remove o \n do final das strings
                    biblioteca[totalLivros].nome[strcspn(biblioteca[totalLivros].nome, "\n")] = '\0';
                    biblioteca[totalLivros].autor[strcspn(biblioteca[totalLivros].autor, "\n")] = '\0';
                    biblioteca[totalLivros].editora[strcspn(biblioteca[totalLivros].editora, "\n")] = '\0';

                    printf("Digite a edição: ");
                    if (scanf("%d", &biblioteca[totalLivros].edicao) != 1) {
                        printf("Edição inválida! Use apenas números.\n");
                        limparBufferEntrada();
                        break;
                    }
                    limparBufferEntrada(); //Limpa o buffer de entrada

                    totalLivros++; //Incrementa o contador de livros
                    printf("\n✅ Livro cadastrado com sucesso!\n");
                } else {
                    printf("\n❌ Biblioteca cheia! Não é possível cadastrar mais livros.\n");
                }

                printf("\nPressione Enter para continuar...");
                getchar(); //Aguarda o usuário pressionar Enter
                break;
                
            case 2: // Listar livros
                listarLivros(biblioteca, totalLivros);
                printf("\nPressione Enter para continuar...");
                getchar();
                break;
                
            case 0: // Sair
                printf("\nSaindo do sistema...\n");
                break;
                
            default:
                printf("\n❌ Opção inválida! Tente novamente.\n");
                printf("\nPressione Enter para continuar...");
                getchar();
                break;
        }
    } while (opcao != 0);  

    return 0; //Fim do programa
}
