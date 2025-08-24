#include <stdio.h>
//Somar dentro de um array
int main(){
int array[100],soma = 0,i;
for(i = 0; i < 5; i++){
scanf("%d", &array[i]);
soma += array[i];
}
printf("%d",soma);
}