#include <stdio.h>
int main(void){
float num = 1;
float soma;
while (num != 0){
printf("Digite um número: ");
scanf("%f" , &num);
soma = soma + num;
}
printf("%.2f" , soma);
return 0;
}
