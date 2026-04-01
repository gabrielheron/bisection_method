#include <stdio.h>
#include <locale.h>
#include "common.h"
#include "function.h"
#include "bisection_method.h"

long double aproximacao(long double a, long double b);
long double function_x(long double x);
long double bisection(int t, long double a, long double b);

int main(){

    setlocale(LC_ALL, "Portuguese");
    int option;

    do {

        printf("Escolha uma opção;\n"
        "1 - Determinar dados de entrada \n"
        "2 - Método da bisseção\n"
        "0 - Sair");
        scanf("%d", &option);

        switch(option){

            case 1:

                while(1){

                    printf("Determine a extremidade à esquerda\n");
                    scanf("%f", &a);
                    printf("Determine a extremidade à direita\n");
                    scanf("%f", &b); 

                    if(a = b){

                        printf("Os valores não podem ser iguais! Tente novamente\n");

                    } else if(a > b){
                        long double r;
                        r = a;
                        a = b;
                        b = r;
                        break;
                    } else {
                        break;
                    }
                }

                while(1){

                    printf("Determinar a tolerância\n");
                    scanf("%f", &t);

                    if(t>308 && t<-308){
                        printf("Valor muito alto! A potência precisa estar entre -308 < t < 308\n");
                    } else{
                        break;
                    }
                }

            break;
            case 2:

                bisection(a,b,t);

            break:
            case 0:
                printf("O programa será fechado! Saindo ...\n");
                getchar();
                getchar();
            break;
            default:
                printf("Termo inválido! Tente novamente!\n");
            break;
        }

    } while(option != 0);

    return 0;

}