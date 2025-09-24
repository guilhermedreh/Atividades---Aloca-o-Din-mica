//Faça um programa que leia do usuário o tamanho de um vetor a ser lido e faça a alocação dinâmica de memória. Em seguida, leia do usuário seus valores e imprima o vetor lido.

#include <stdio.h>
#include <stdlib.h>

int main (){
    int tam, *vetor, i;
    printf("prezado usuario, digite o tamanho do vetor q vc deseja criar ");
    scanf("%d", &tam);

    vetor = (int*)malloc(tam*sizeof(int));
    if(vetor==NULL)
        printf("nao foi possivel alocar em memoria");
    else{
        for(i=0; i<tam;i++){
            printf("digite o valor do num (%d): ", i+1 );
            scanf("%d", &vetor[i]);
        }
        printf("\n valores digitados: ");
        for (i = 0; i < tam; i++) {
            printf("%d ", vetor[i]);
        }
    free(vetor);
    vetor = NULL;

    }
    return 0; 
}