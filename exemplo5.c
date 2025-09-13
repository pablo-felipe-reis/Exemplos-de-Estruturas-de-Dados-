#include <stdio.h>
#include <stdlib.h>
int main () {
    //definição de variaveis dpo tipo ponteiro 
    int numero=10
    int *ponteiroInt = &numero; //ponteiro para inteiro

    //Exibindo op valor e endereço dea variavél 'numero' usando ponteiros
    printf("Valor de numero: %d\n",numero);
    printf("Endereco de numero: %p \n",*ponteiroInt);

    //alterando o valor da variavel 'numero' atraves do ponteiro 
    *ponteiroInt = 20;
    printf("Novlo valor de numero apos modificação pelo inteiro: %d\n",numero);
     
    

}
