#include <stdio.h>
#include <stdlib.h>


int main(){
    int quant;
    printf("Quantos numeros voce deseja somar, subtrair ou multiplicar?\n");
    scanf("%d", &quant);

    int *p = malloc(quant*sizeof(int));

    

    for(int i=0; i<quant; i++){
        printf("\nDigite o numero %d\n", i+1);
        scanf("%d", &p[i]);
    }
    int soma=0;
    for (int i=0; i<quant;i++){
        soma=soma+p[i];
    }

    int subtracao=p[0];
    for (int i=1; i<quant;i++){
        subtracao=subtracao-p[i];
    }

    int multiplicacao=1;
    for (int i=0; i<quant;i++){
        multiplicacao=multiplicacao*p[i];
    }

    printf("\n\n\nsoma: %d\n\nSubtracao:%d\n\nMultiplicacao:%d\n\n", soma, subtracao, multiplicacao);

    return 0;
}