#include <stdio.h>
#include <stdlib.h>


int main(){
    int quant;
    printf("Quantos numeros voce deseja somar, subtrair ou multiplicar?\n");
    scanf("%d", &quant);

    float *p = (float *) malloc(quant*sizeof(float));

    

    if(quant!=2){   
            for(int i=0; i<quant; i++){
                printf("\nDigite o numero %d\n", i+1);
                scanf("%f", &p[i]);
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
            scanf("%f", &p[i]);
        }
        float soma=p[0]+p[1];
        float subtracao=p[0]-p[1];        
        float multiplicacao=p[0]*p[1];
        float divisao=p[0]/p[1];
        printf("\n\n\nsoma: %.2f\n\nSubtracao:%.2f\n\nMultiplicacao:%.2f\n\nDivisao:%.2f\n\n", soma, subtracao, multiplicacao, divisao);
    }

    return 0;
}

    