#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Constantes Globais----
#define MAX_LIVROS 50
#define MAX_EMPRESTIMO 100
#define TAM_STRING 100

// Definição das Estruturas ---
struct Livro {
    char nome[TAM_STRING];
    char autor[TAM_STRING];
    char editora[TAM_STRING];
    int edicao;
    int disponivel;
};

struct Emprestimo {
    int indiceLivro;
    char nomeUsuario[TAM_STRING];
};

/*
Prototipos das Funções 
declara as funções aqui permite que a 'main' as chame antes de suas definições.
*/
void limparBufferEntrada();
void exibirMenu();
void cadastrarLivro(struct Livro *biblioteca, int *totalLivros);
void listarLivros(const struct Livro *biblioteca, int totalLivros);
void realizarEmprestimo(struct Livro *biblioteca, int totalLivros, struct Emprestimo *emprestimos, int *totalEmprestimos);
void listarEmprestimos(const struct Livro *biblioteca, const struct Emprestimo *emprestimos, int totalEmprestimos);
void liberarMemoria(struct Livro *biblioteca, struct Emprestimo *emprestimos);

/*
Função Principal (main)----
Agora, a main é muito mais limpa. Ela aloca memória, controla o menu e delega as tarefas 
para as funções especializadas.
*/
int main() {
    struct Livro *biblioteca = (struct Livro *)calloc(MAX_LIVROS, sizeof(struct Livro));
    struct Emprestimo *emprestimos = (struct Emprestimo *)malloc(MAX_EMPRESTIMO * sizeof(struct Emprestimo));

    if (biblioteca == NULL || emprestimos == NULL) {
        printf("Erro: Falha ao alocar memória.\n");
        return 1;
    }
    
    int totalLivros = 0;
    int totalEmprestimos = 0;
    int opcao;

    do {
        exibirMenu();
        if (scanf("%d", &opcao) != 1) {
            printf("Entrada inválida!\n");
            limparBufferEntrada();
            continue;
        }
        limparBufferEntrada();
        
        switch (opcao) {
            case 1:
                cadastrarLivro(biblioteca, &totalLivros);
                break;

            case 2:
                listarLivros(biblioteca, totalLivros);
                break;
            
            case 3:
                realizarEmprestimo(biblioteca, totalLivros, emprestimos, &totalEmprestimos);
                break;

            case 4:
                listarEmprestimos(biblioteca, emprestimos, totalEmprestimos);
                break;

            case 0:
                printf("\nSaindo do sistema...\n");
                break;
                
            default:
                printf("\nOpção inválida! Pressione Enter para tentar novamente.");
                getchar();
                break;
        }
        
        // Pausa para visualizar resultados
        if (opcao != 0) {
            printf("\nPressione Enter para continuar...");
            getchar();
        }
    } while (opcao != 0);

    liberarMemoria(biblioteca, emprestimos);
    return 0;
}

// Implementação das Funções ---
void limparBufferEntrada() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void exibirMenu() {
    printf("\n===========================================\n");
    printf("      SISTEMA DE BIBLIOTECA\n");
    printf("===========================================\n");
    printf("1 - Cadastrar novo Livro\n");
    printf("2 - Listar todos os Livros\n");
    printf("3 - Realizar empréstimo\n");
    printf("4 - Listar empréstimos\n");
    printf("0 - Sair\n");
    printf("---------------------------------------------------\n");
    printf("Escolha uma opção: ");
}

void cadastrarLivro(struct Livro *biblioteca, int *totalLivros) {
    printf("\n---- Cadastro de novo Livro ----\n");

    if (*totalLivros >= MAX_LIVROS) {
        printf("\nLimite máximo de livros atingido (%d livros)!\n", MAX_LIVROS);
        return;
    }

    int indice = *totalLivros;

    printf("Digite o nome do Livro: ");
    fgets(biblioteca[indice].nome, TAM_STRING, stdin);
    biblioteca[indice].nome[strcspn(biblioteca[indice].nome, "\n")] = '\0';

    printf("Digite o autor: ");
    fgets(biblioteca[indice].autor, TAM_STRING, stdin);
    biblioteca[indice].autor[strcspn(biblioteca[indice].autor, "\n")] = '\0';

    printf("Digite a editora: ");
    fgets(biblioteca[indice].editora, TAM_STRING, stdin);
    biblioteca[indice].editora[strcspn(biblioteca[indice].editora, "\n")] = '\0';

    printf("Digite a edição: ");
    while (scanf("%d", &biblioteca[indice].edicao) != 1) {
        printf("Edição inválida! Digite novamente: ");
        limparBufferEntrada();
    }
    limparBufferEntrada();
    
    biblioteca[indice].disponivel = 1;
    (*totalLivros)++;
    
    printf("\nLivro cadastrado com sucesso! Total de livros: %d\n", *totalLivros);
}

void listarLivros(const struct Livro *biblioteca, int totalLivros) {
    printf("\n---- Lista de Livros (%d) ----\n", totalLivros);
    
    if (totalLivros == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    
    for (int i = 0; i < totalLivros; i++) {
        printf("\nLivro %d:\n", i + 1);
        printf("  Nome: %s\n", biblioteca[i].nome);
        printf("  Autor: %s\n", biblioteca[i].autor);
        printf("  Editora: %s\n", biblioteca[i].editora);
        printf("  Edição: %d\n", biblioteca[i].edicao);
        printf("  Disponível: %s\n", biblioteca[i].disponivel ? "Sim" : "Não");
        printf("-----------------------------------");
    }
    printf("\n");
}

void realizarEmprestimo(struct Livro *biblioteca, int totalLivros, struct Emprestimo *emprestimos, int *totalEmprestimos) {
    printf("\n---- Realizar Empréstimo ----\n");
    
    if (totalLivros == 0) {
        printf("Nenhum livro cadastrado para empréstimo.\n");
        return;
    }
    
    if (*totalEmprestimos >= MAX_EMPRESTIMO) {
        printf("Limite máximo de empréstimos atingido!\n");
        return;
    }
    
    // Listar livros disponíveis
    printf("\nLivros disponíveis para empréstimo:\n");
    int livrosDisponiveis = 0;
    int indicesDisponiveis[MAX_LIVROS];
    
    for (int i = 0; i < totalLivros; i++) {
        if (biblioteca[i].disponivel) {
            printf("%d - %s (%s)\n", livrosDisponiveis + 1, biblioteca[i].nome, biblioteca[i].autor);
            indicesDisponiveis[livrosDisponiveis] = i;
            livrosDisponiveis++;
        }
    }
    
    if (livrosDisponiveis == 0) {
        printf("Nenhum livro disponível no momento.\n");
        return;
    }
    
    int escolha;
    printf("\nEscolha o número do livro (1-%d): ", livrosDisponiveis);
    while (scanf("%d", &escolha) != 1 || escolha < 1 || escolha > livrosDisponiveis) {
        printf("Escolha inválida! Digite novamente (1-%d): ", livrosDisponiveis);
        limparBufferEntrada();
    }
    limparBufferEntrada();
    
    int indiceLivro = indicesDisponiveis[escolha - 1];
    
    printf("Digite o nome do usuário: ");
    fgets(emprestimos[*totalEmprestimos].nomeUsuario, TAM_STRING, stdin);
    emprestimos[*totalEmprestimos].nomeUsuario[strcspn(emprestimos[*totalEmprestimos].nomeUsuario, "\n")] = '\0';
    
    emprestimos[*totalEmprestimos].indiceLivro = indiceLivro;
    biblioteca[indiceLivro].disponivel = 0;
    (*totalEmprestimos)++;
    
    printf("\nEmpréstimo realizado com sucesso!\n");
    printf("Livro: %s\n", biblioteca[indiceLivro].nome);
    printf("Usuário: %s\n", emprestimos[*totalEmprestimos - 1].nomeUsuario);
}

void listarEmprestimos(const struct Livro *biblioteca, const struct Emprestimo *emprestimos, int totalEmprestimos) {
    printf("\n---- Lista de Empréstimos (%d) ----\n", totalEmprestimos);
    
    if (totalEmprestimos == 0) {
        printf("Nenhum empréstimo realizado.\n");
        return;
    }
    
    for (int i = 0; i < totalEmprestimos; i++) {
        int indiceLivro = emprestimos[i].indiceLivro;
        printf("\nEmpréstimo %d:\n", i + 1);
        printf("  Livro: %s (%s)\n", biblioteca[indiceLivro].nome, biblioteca[indiceLivro].autor);
        printf("  Usuário: %s\n", emprestimos[i].nomeUsuario);
        printf("-----------------------------------");
    }
    printf("\n");
}

void liberarMemoria(struct Livro *biblioteca, struct Emprestimo *emprestimos) {
    free(biblioteca);
    free(emprestimos);
}