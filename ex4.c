//Faça um programa que receba do usuário o tamanho de uma string e chame uma função para alocar dinamicamente essa string. Em seguida, o usuário deverá informar o conteúdo dessa string. O programa imprime a string sem suas vogais.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(){
    int tam;
    char *str;

    printf("digite o tamanho da string: ");
    scanf("%d", &tam);
    getchar();

    str = (char*) malloc((tam+1) * sizeof(char));
    if(str == NULL){
        printf("erro na alocacao\n");
        return 1;
    }

    printf("digite a string: ");
    fgets(str, tam+1, stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("string sem vogais: ");
    for(int i=0; str[i] != '\0'; i++){
        char c = tolower(str[i]);
        if(c!='a' && c!='e' && c!='i' && c!='o' && c!='u'){
            printf("%c", str[i]);
        }
    }
    printf("\n");

    free(str);
    str = NULL;

    return 0;
}
