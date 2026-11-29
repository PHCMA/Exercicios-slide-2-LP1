#include <stdio.h>
int main(void){
float V_mph;
printf("Escreva a velocidade em milhas por hora(mph): ");
scanf("%f", &V_mph);
float V_kmph = V_mph * 1.6;
if (V_kmph < 80){
    printf("ACELERE \n");
}
else if (V_kmph > 100){
    printf("DESACELERE \n");
}
else{
    printf("MANTENHA \n");
}
return 0;
}
