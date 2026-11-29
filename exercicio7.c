#include <stdio.h>
int main(void){
    int vitorias, empates, derrotas, maior , menor;
    int times[20];
    int pontos[20];
    for(int i = 0; i < 20; i++){
        
        times[i] = i+1;
        printf("Time %d \n" , i+1);
        printf("Número de vitórias: ");
        scanf("%d" , &vitorias);
        printf("Número de empates: ");
        scanf("%d" , &empates);
        printf("Número de derrotas: ");
        scanf("%d" , &derrotas);
        pontos[i] = 3 * vitorias + empates;
        if (i == 0){
            maior = pontos[i];
            menor = pontos[i];
        }
        if (pontos[i] > maior){
            maior = pontos[i];
        }
        if (pontos[i] < menor){
            menor = pontos[i];
        }
    }
    printf("Os times com mais pontos foram os times ");
    for(int j = 0; j < 20; j++){
        if(pontos[j] == maior){
            printf("%d, " , times[j]);
        }
    }
    printf("\nOs times com menos pontos foram os times ");
    for(int k = 0; k < 20; k++){
        if(pontos[k] == menor){
            printf("%d, " , times[k]);
        }
    }


    return 0;
}
