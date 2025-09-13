#include <stdio.h> //PASSAGEM DE PARAMETRO EM FUNÇÃO referencia 

// a função agora recebe um ENDEREÇO (ponteiro para int )
void dobrar (int* x){
    *x = (*x) * 2;

}
int main(){
    int numero = 5;
    printf("Antes de chamar a função , o valor originaL é :%d\n",numero);

    //Passando o ENDEREÇo de 'numero' com o operador  & 
    dobrar (&numero);
    printf("Depois de chamar a função , o valor original é:%d\n",numero );

    return 0;
}
    