#include <stdio.h>   

int main() {
    int x = 10;  
    int* p = &x; // Ponteiro p que aponta para o endereço de x

    // Valores iniciais
    printf("Valor de x: %d\n", x);
    printf("Endereço de x: %p\n", &x);
    printf("Conteúdo de p (o endereço): %p\n", p);
    printf("Valor apontado por p: %d\n", *p);

    // Modificando o valor de x usando o ponteiro
    *p = 20;

    // Valores após modificação
    printf("\nNovo valor de x: %d\n", x);
    printf("Valor apontado por p: %d\n", *p);

    return 0;
}