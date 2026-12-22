#include <stdio.h>
#include <stdlib.h>

int main()
{
// 1´-Declarar  variavel inteira


    int num1, num2, soma, subtracao, mult, div;
     printf("Calculadora 0.1 \n");
    printf("Entre os 2 numeros a serem processados \n");
    scanf("%i%i", &num1, &num2);
    soma = num1 + num2;
    subtracao = num1 - num2;
    mult = num1 * num2;
    div = num1 / num2;
    printf(" A Soma e: %i\n", soma);
    printf(" A subtracao e: %i\n", subtracao);
    printf(" A Multiplicacao e: %i\n", mult),
    printf(" A divisao e: %i\n", div);









    return 0;
}
