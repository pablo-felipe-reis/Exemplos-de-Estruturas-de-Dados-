#include <stdio.h>
#include <stdlib.h>

// Definindo a estrutura do nó
struct No {
    int dado;
    struct No* proximo;
};

// Protótipo da função
void inserirNoInicio(struct No** inicio, int valor);

int main() {
    // Código principal aqui
    return 0;
}

// Função para inserir no início da lista
void inserirNoInicio(struct No** inicio, int valor) {
    // 1. Criamos nosso "novo Nó" alocamos memória para ele
    struct No* novo = (struct No*)malloc(sizeof(struct No));

    // Verificação para o caso de falha na alocação de memória
    if (novo == NULL) {
        printf("Erro: Falha ao alocar memória.\n");
        return;
    }
    
    // 2. Colocamos o valor dentro dele
    novo->dado = valor;
    
    // 3. O "Próximo" do nosso nó será o antigo início da lista
    // O ponteiro 'inicio' é um ponteiro para ponteiro, então '*inicio' nos dá
    // o ponteiro para o primeiro nó atual
    novo->proximo = *inicio;
    
    // 4. Agora, o inicio da lista passa a ser o nosso novo nó!
    // Modificamos o ponteiro original para que ele aponte para o novo nó
    *inicio = novo;
}