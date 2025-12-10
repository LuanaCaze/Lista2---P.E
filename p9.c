#include <stdio.h>

int somaImpar(int n1, int n2) {
    int i;
    int soma = 0;

    if (n1 > n2) {
        int temp = n1;
        n1 = n2;
        n2 = temp;
    }

    for (i = n1 + 1; i < n2; i++) {
        if (i % 2 != 0) {
            soma = soma + i;
        }
    }

    return soma;
}

int main() {
    int x, y;
    printf("Digite dois valores\n");
    scanf("%d %d", &x, &y);
    printf("Soma = %d\n", somaImpar(x, y));

    return 0;
}
