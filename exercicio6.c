#include <stdio.h>
int main(void){
   int N , resultado = 0;
   printf("Escreva o valor de N: ");
   scanf("%d" , &N);
   for (int i = 1; i <= N; i++) {
        resultado = resultado + (i * i);
   }
   printf("O total do somatorio é %d." , resultado);
   return 0;
}
