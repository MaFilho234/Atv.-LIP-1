#include <stdio.h>
//Programa de conversao
int main(){
    double conversao,quantidade;
    int mult;
    printf("Escolha 1 para graus Celsius e 2 para Fahrenheit\n");
    scanf("%i",&mult);
    printf("Digite a temperatura: ");
    scanf("%lf",&quantidade);
    if(mult == 1){
    conversao = (quantidade * 9/5) + 32;
    printf("%.2f Celsius \n%.2f Fahrenheit",quantidade,conversao);
    }
     if(mult == 2){
     conversao = (quantidade - 32) * 5/9;
     printf("%.2f Fahrenheit \n%.2f Celsius",quantidade,conversao);
     }

}