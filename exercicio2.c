#include <stdio.h>
int main(void){
    int num_1 , num_2;
    printf("Escreva o primeiro número: ");
    scanf("%d" , &num_1);
    printf("Escreva o segundo número: ");
    scanf("%d" , &num_2);
    if (num_1 > num_2){
        printf("%d" , num_1);
    }
    else if (num_2 > num_1){
        printf("%d" , num_2);
    }
    return 0;
}
