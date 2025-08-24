#include <stdio.h>
//Programa de fibonacci.
int main(){
    int entrada;int antpenum;int penum = 0;int atual = 1;
    scanf("%i",&entrada);
    for(int i = 2; i <= entrada; i++){
        antpenum = penum;
        penum = atual;
        atual = antpenum + penum;
    }
    printf("%i",atual);
}