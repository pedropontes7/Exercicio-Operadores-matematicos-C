#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    system("chcp 65001");
    system("cls");

    int numero1, numero2; 

    // Captacao de dados do usuario
    printf("Insira o número 1: \n");
    scanf("%d", &numero1);

    printf("Insira o número 2: \n");
    scanf("%d", &numero2);

    // Operacoes 
    int soma = numero1 + numero2;
    int subtracao = numero1 - numero2;
    int multiplicacao = numero1 * numero2;
    int divisao = numero1 / numero2; 


    // resultado das operações

    printf("\n_________RESULTADO DAS OPERAÇÕES_________\n\n");

    printf("A soma entre %d e %d é: %d\n", numero1, numero2, soma);
    printf("A subtração entre %d e %d é: %d\n", numero1, numero2, subtracao);
    printf("A multiplicação entre %d e %d é: %d\n", numero1, numero2, multiplicacao);
    printf("A divisão entre %d e %d é: %d\n", numero1, numero2, divisao);
}
