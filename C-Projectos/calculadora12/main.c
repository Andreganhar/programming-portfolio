#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <conio.h>

int main()
{
    float num1 , num2 , resultado;
    char c;
    do{
  // Para o usuario escolher as opções
    printf("(1)SOMA\n");
    printf("(2)SUBTRACAO\n");
    printf("(3)MULTIPLICACAO\n");
    printf("(4)DIVISAO \n");
    printf("(0)SAIR DO PROGRMA\n");
    printf("Informe a opercao\n");
    //para imprimir automatico a opção do usuario
    c = getche();
    printf("\n");
    // declarar se o usuario digitar diferente do zero prosseguir com o calculo
    if(c != '0'){
    printf("Digite o primeiro numero\t");
    scanf("%f", &num1);
     printf("Digite o segundo numero\t");
    scanf("%f", &num2);
    // se o usuario escolher uma das seguintes opçoes para realizar o calculo automatico
    }if(c=='1'){
        resultado = num1 + num2;
        printf("O resultado da soma e: %f \n", resultado);
        }if(c=='2'){
        resultado = num1 - num2;
        printf("O resultado da subtracao e: %f\n", resultado);
        }
        if(c=='3'){
        resultado = num1 * num2;
        printf("O resultado da multiplicacao e: %f\n", resultado);
        }if(c=='4'){
        resultado = num1 / num2;
        printf("O resultado da divisao e: %f\n", resultado);
        }
        printf("Digite qual quer tela para comecar um novo calculo");
        //para limpar a tela
        getc();

        system("cls");
        //continua repetindo a operação enquanto for diferente de zero
    }while(c != '0');
    return 0;
}
