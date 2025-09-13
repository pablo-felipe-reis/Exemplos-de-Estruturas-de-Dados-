#include <stdio.h>
int valorGlobal =20; //Variavel estática 
void exibirValor(){
    printf("Valor global: %d\n",valorGlobal);

}
int main(){
    exibirValor(); //chama a função para exibir o valor global
    return 0;
}