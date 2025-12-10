#include <stdio.h>

void conta(float vet[], int *quant, float *media) {
    int i;
    float soma = 0;

    *quant = 0;

    for (i = 0; i < 6; i++) {
        if (vet[i] > 0) {
            *quant = *quant + 1;
            soma = soma + vet[i];
        }
    }

    if (*quant > 0) {
        *media = soma / *quant;
    } else {
        *media = 0;
    }
}

int main() {
    float numeros[6];
    int i;
    int quantpos;
    float med;

    for (i = 0; i < 6; i++) {
        printf("Digite um numero:\n");
        scanf("%f", &numeros[i]);
    }

    conta(numeros, &quantpos, &med);

    printf("%d\n", quantpos);
    printf("%.2f\n", med);

    return 0;
}

