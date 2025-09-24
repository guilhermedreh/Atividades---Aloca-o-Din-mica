//Faça um programa que leia do usuário o tamanho de um vetor a ser lido e faça a alocação dinâmica de memória. Em seguida, leia do usuário seus valores e mostre quantos dos números são pares e quantos são ímpares

#include <stdio.h>
#include <stdlib.h>

int main (){
    int tam, *vetor, i, pares=0, impares=0;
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
        printf("\n");
        for (i = 0; i < tam; i++) {
            if (vetor[i]%2 == 0){
                printf("par: %d \n", vetor[i]);
                pares += 1;
            }
            else{
                printf("impar: %d \n", vetor[i]);
                impares+= 1;
            }
        }

        printf("-----calculando total de pares e impares------\n");
        printf("total de pares = %d\n", pares);
        printf("total de impares = %d\n", impares);
    free(vetor);
    vetor = NULL;

    }
    return 0; 
}