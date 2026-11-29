#include <stdio.h>
int main (void){
float preco_d;
printf("Digite o preço em dolares do celular: ");
scanf("%f", &preco_d);
float preco_r = preco_d * 3.17;
if (preco_r <= 1000){
    printf("BOM NEGÓCIO. \n");
}
return 0 ;
}
