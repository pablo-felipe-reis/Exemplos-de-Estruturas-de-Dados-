//alocacao dinamicamente de memoria 

#include <stdio.h>
#include <stdlib.h>
int main (){
    int *ponteiro;
    ponteiro= (int*)malloc (sizeof(int));
    if (ponteiro!=NULL){
        *ponteiro= 30;
        printf("Valor alocado dinamicamente: %d\n",ponteiro);
        free(ponteiro);//libera a memoria 
    } else{
        printf("Erro na alocacao de memoria.\n");
    }
return 0;

}