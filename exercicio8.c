#include <stdio.h>
int main(void){
    int n1 , n2;
    printf("Escreva n1: ");
    scanf("%d" , &n1);
    printf("Escreva n2: ");
    scanf("%d" , &n2);
    if(n1 < n2){
        for(int i = n1; i <= n2; i++){
            printf("%d " , i);
        }
    }
    if(n2 < n1){
        for(int j = n2; j <= n1; j++){
            printf("%d " , j);
        }
    }
    if (n1 == n2){
        printf("%d" , n1);
    }
    printf("\n");
    return 0;
}
