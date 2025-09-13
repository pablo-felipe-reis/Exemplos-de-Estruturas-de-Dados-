#include <stdio.h>
//função que será apontada pelo ponteiro

void saudacao(){
    printf("Olá,mundo!\n");
}
int main(){
    //declarando um ponteiro 'ptr' para uam função 
    // que não retorna nada (void) e não tem parâmetros ().
    void (*ptr)() = saudacao;
    //chamando a função através do ponteiro
    ptr();
    return 0;

}
 