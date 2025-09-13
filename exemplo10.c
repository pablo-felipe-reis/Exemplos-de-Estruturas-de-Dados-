//pratica: sistema de biblioteca- parte 1
//objetivo desta parte 
// Implementar o cadastro e a listagem de livros usando um array estático
//FOCO EM STRUCTS, entrada e saída de dados e organização do código

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// --- Constantes Globais ---
#define MAX_LIVROS 50
#define TAM_STRING 100

// --- Estruturas ---
struct Livro {
    char nome[TAM_STRING];
    char autor[TAM_STRING];
    char editora[TAM_STRING];
    int edicao; 
};

// Função de limpar o buffer de entrada
void LimparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// --- Função Principal (main) ---
int main() {
    struct Livro biblioteca[MAX_LIVROS];
    int TotalLivros = 0;
    int opcao;

    // Laço Principal do menu
    do {
        // Exibe o menu de opções
        printf("\n===============================================\n");
        printf("   BIBLIOTECA - PARTE 1\n");
        printf("1- Cadastrar Livro\n");
        printf("2- Listar Livros\n");   
        printf("3- Sair\n");
        printf("Escolha uma opção: ");

        // Lê a opção do usuário
        scanf("%d", &opcao);
        LimparBuffer(); // Limpa o buffer de entrada

        // Processamento da opção
        switch (opcao) {
            case 1: // Cadastrar Livro 
                printf("\n---Cadastrar Livro---\n");

                if (TotalLivros < MAX_LIVROS) {
                    printf("Digite o nome do livro: ");
                    fgets(biblioteca[TotalLivros].nome, TAM_STRING, stdin);
                    biblioteca[TotalLivros].nome[strcspn(biblioteca[TotalLivros].nome, "\n")] = '\0';

                    printf("Digite o autor do livro: ");
                    fgets(biblioteca[TotalLivros].autor, TAM_STRING, stdin);
                    biblioteca[TotalLivros].autor[strcspn(biblioteca[TotalLivros].autor, "\n")] = '\0';

                    printf("Digite a editora do livro: ");
                    fgets(biblioteca[TotalLivros].editora, TAM_STRING, stdin);
                    biblioteca[TotalLivros].editora[strcspn(biblioteca[TotalLivros].editora, "\n")] = '\0';

                    printf("Digite a edição do livro: ");
                    scanf("%d", &biblioteca[TotalLivros].edicao);
                    LimparBuffer(); // Limpa o buffer de entrada após o scanf

                    TotalLivros++;
                    printf("Livro cadastrado com sucesso!\n");
                } else {
                    printf("Limite de livros atingido!\n");
                }

                printf("Pressione Enter para continuar...");
                getchar(); // Espera o usuário pressionar Enter
                break;

            case 2: // Listar Livros
                printf("\n---Listar Livros---\n");
                if (TotalLivros == 0) {
                    printf("Nenhum livro cadastrado.\n");
                } else {
                    for (int i = 0; i < TotalLivros; i++) {
                        printf("\nLivro %d:\n", i + 1);
                        printf("Nome: %s\n", biblioteca[i].nome);
                        printf("Autor: %s\n", biblioteca[i].autor);
                        printf("Editora: %s\n", biblioteca[i].editora);
                        printf("Edição: %d\n", biblioteca[i].edicao);
                        printf("-------------------------");
                    }
                }

                printf("\n\nPressione Enter para continuar...");
                LimparBuffer(); // Limpa o buffer de entrada antes de esperar pelo Enter
                getchar(); // Espera o usuário pressionar Enter
                break;

            case 3: // Sair
                printf("Saindo do sistema...\n");
                break;

            default:
                printf("Opção inválida! Tente novamente.\n");
                printf("Pressione Enter para continuar...");
                LimparBuffer(); // Limpa o buffer de entrada antes de esperar pelo Enter
                getchar(); // Espera o usuário pressionar Enter
                break;
        }
    } while (opcao != 3);

    return 0;
}
