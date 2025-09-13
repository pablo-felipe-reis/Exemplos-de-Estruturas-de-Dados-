//alocacao de memoria 
#include <stdio.h>
void funcaoExemplo(){
    int numero=10; //variavel automática 
    printf("Valor de numero %d\n",numero);
}
int main (){
    funcaoExemplo(); //chamada da funcao 
    return 0;
}