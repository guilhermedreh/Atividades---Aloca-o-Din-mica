// ex1.c
//Crie um programa que:
//(a) Aloque dinamicamente um array de 5 números inteiros,
//(b) Peça para o usuário digitar os 5 números no espaço alocado,
//(c) Mostre na tela os 5 números,
//(d) Libere a memória alocada.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
    int *ptr;

    ptr = (int*)malloc(5*sizeof(int));

    if(ptr){
        for(int i=0; i<5;i++){
            printf("digite o valor do num (%d): ", i+1 );
            scanf("%d", &ptr[i]);
        }

    printf("\n numeros digitados: ");
        for (int i = 0; i < 5; i++) {
            printf("%d ", ptr[i]);
        }
        printf("\n");
        

    free(ptr);
    ptr = NULL;

    }else{
        printf("nao foi possivel alocar em mem");
    }
    return 0;
}