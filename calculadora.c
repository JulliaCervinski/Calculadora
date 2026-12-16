#include <stdio.h>
#include <stdlib.h>


int main(){
    system("cls");
    int quant=0;
    printf("\n\n\n\nQuantos numeros voce deseja somar, subtrair ou multiplicar?\npara sair digite zero\n\n");
    printf("\n-----------------------------------------------------\n");
    scanf("%d", &quant);
    printf("-----------------------------------------------------\n");

    if (quant == 0) {
        printf("\n\n\nfinalizando programa...\n\n\n\n ");
        return 0;
    }
    if (quant < 0) {
        printf("\nNumero invalido!\n");
        return 1;
    }

    float *p = malloc(quant * sizeof *p);
    if (p == NULL) {
        printf("\nSem memoria!\n");
        return 1;
    }
    else if(quant!=2){   
            for(int i=0; i<quant; i++){
                printf("\nDigite o numero %d\n", i+1);
                printf("\n-----------------------------------------------------\n");
                scanf("%f", &p[i]);
                printf("-----------------------------------------------------\n");
            }
            float soma=0;
            for (int i=0; i<quant;i++){
                soma=soma+p[i];
            }

            float subtracao=p[0];
            for (int i=1; i<quant;i++){
                subtracao=subtracao-p[i];
            }

            float multiplicacao=1;
            for (int i=0; i<quant;i++){
                multiplicacao=multiplicacao*p[i];
            }
        printf("\n\n\nsoma: %.2f\n\nSubtracao:%.2f\n\nMultiplicacao:%.2f\n\n", soma, subtracao, multiplicacao);
    }else{
        for(int i=0; i<quant; i++){
            printf("\nDigite o numero %d\n", i+1);
            printf("\n-----------------------------------------------------\n");
            scanf("%f", &p[i]);
            printf("-----------------------------------------------------\n");
        }

        if(p[1]!=0){
            float soma=p[0]+p[1];
            float subtracao=p[0]-p[1];        
            float multiplicacao=p[0]*p[1];
            float divisao=p[0]/p[1];
            printf("\n\n\nsoma: %.2f\n\nSubtracao:%.2f\n\nMultiplicacao:%.2f\n\nDivisao:%.2f\n\n", soma, subtracao, multiplicacao, divisao);
        }else{
            float soma=p[0]+p[1];
            float subtracao=p[0]-p[1];        
            float multiplicacao=p[0]*p[1];
            printf("\n\n\nsoma: %.2f\n\nSubtracao:%.2f\n\nMultiplicacao:%.2f\n\n", soma, subtracao, multiplicacao);
            printf("[obs: nao e possivel dividir um numero por zero!]\n\n\n\n");
        }
    }
    free(p);
    return 0;
}