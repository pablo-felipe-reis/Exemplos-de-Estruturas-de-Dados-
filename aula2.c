//ponteiros 
#include <stdio.h>
 int main(){
    int x =10;  
    int* p = &x; //ponteiro p que aponta para o endereco de x

    printf("Valor de x:%d\n",x);
    printf("Enderelo de x:%p\n",&x);
    printf("Conteudo de p (o endereço):%p\n",p);
    printf("Valor apontado por p:%d\n",*p);


    return 0;
 }
