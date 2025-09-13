#include <stdio.h> 
#include <stdlib.h>
#include <string.h> //Biblioteca necessária para a funções de string (strcpy, strcmp)

#define MAX_STR_LEN 50
//Tamanho máximo de cadsa string /texto 
//------------------------------------------
//Parte 1 : Lista EStática (Vetor de Strings ) 
//Uma lista estática é uma estruturada de dadosn de tamanho fixo, 
//implementando usando um valor (ou array).
//Toda a memória necessária é alocada de uma só vez, quando a variavél é declarada.
//------------------------------------------------

//Define uma contante para o número máximo de itens que nossa lista pode conter.

#define TAM_MAX  10 //Define o número máximo de itens na lista estática
 //Estrutura que representa a lista estática 

 typedef struct {
    char dados [TAM_MAX][MAX_STR_LEN]; //Matriz:10 linhas (itens ),50 colunas (caractere por item)
    int quantidade; //ESte é nosso contador de controle. Ele informa quantos itens estão realmente armazenados na lista 
 }ListaEstatica;

 //Funçoes da lista Estática 
  
 //Esta função para a lista para ser usada.
 //Ela simplesmente define o contado0r quantidade como 0, indicamos que a lista está vazia.
 //Recebemos um pónteiro (*lista para modificar a variável original passada para a função.
 void inicializarListaEstatica(ListaEstatica *lista);

 void inserirListaEstatica(ListaEstatica *lista, const char* texto);
 void removerListaEstatica(ListaEstatica *lista ,const char *texto);
 void ListaListaEstatica(const ListaEstatica *lista);
//----------------------------------------------------------
