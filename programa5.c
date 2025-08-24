#include <stdio.h>
#include <stdbool.h>
 //Programa primos
int main(){
    int numero,verificacao1,parar = 1;
    double verificao2;
    printf("Digite o numero desejado: ");
    scanf("%i",&numero);
    verificacao1 = (numero / 2) ;
    verificao2 = (numero / 2.0);
    do
    {
    if(numero == 2){
        printf("Primo");break;}
    if(verificacao1 != verificao2)
    printf("Primo\n");
    else
    printf("Nao e primo\n");
    
    } while (parar == 0); //Usei o do_while para quando for o numero 2 não executar o if duas vezes e a saida ser "PrimoNao e primo".
    
}