#include<stdio.h>
 int main(){
    int numero=10; //variavel normal 
    int*ponteiro; //declaracao do ponteiro  //variavel especial o * indica.
    //o ponteiro armazena eo endereco da variavel 'numero'
    ponteiro= &numero;
    printf ("Valor de numero:%d\n",numero);
    printf ("Endereco de numero:%p\n",ponteiro); //%p especificador de formato
    return 0;


 } 