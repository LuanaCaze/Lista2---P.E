#include <stdio.h>

void fatoresPrimos(int n, int d) {

    if (n == 1) {
        return;
    }

    if (n % d == 0) {
        printf("%d ", d);
        fatoresPrimos(n / d, d);
    } else {
        fatoresPrimos(n, d + 1);
    }
}

int main() {
    int n;
    printf("Digite um numero:\n");
    scanf("%d", &n);
    printf("Decomporicao em primos de %d = ", n);
    fatoresPrimos(n, 2);

    return 0;
}
