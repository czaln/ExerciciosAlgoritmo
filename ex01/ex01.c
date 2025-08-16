#define ex2
//Receba via teclado um número qualquer e exiba o seu sucessor e seu antecessor.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
//Aqui adicionamos as bibliotecas necessárias pro nosso código


#ifdef ex1
int main() {
  char entrada[100];//forma de declarar strings na linguagem C
  int numero;
  char *endptr;//um ponteiro, basicamente apontamos pra cada caracter individualmente da string, passando de um em um
  int sucessor;
  int antecessor;


  do {
    printf("Digite um número qualquer:\n");

    fgets(entrada, 100, stdin);
    entrada[strcspn(entrada, "\n")] = 0;
    numero = strtol(entrada, &endptr, 10);
    if (*endptr != '\0' || endptr == entrada) {
      printf("Inválido, tente de novo\n");
    }
  } while (*endptr != '\0' || endptr == entrada);
  //Loop de validação de entradas do usuário, checka se a entrada é um inteiro, se tem letras em algum lugar da string e também lida em caso do usuário apenas apertar Enter

  sucessor = numero + 1;
  antecessor = numero - 1;

  printf("O número digitado foi %d, seu sucessor é %d e seu antecessor é %d\n", numero, sucessor, antecessor);

  return 0;
}
#endif

#ifdef ex2
int main() {
  
}
#endif