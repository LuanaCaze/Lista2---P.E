#include <stdio.h>

void reduz(int *a, int *b) {
    int count = 0;

    while (*a != *b) {
        if (*a > *b) {
            *a = *a - *b;
        } else {
            *b = *b - *a;
        }
        count++;
    }

    printf("%d\n", count);
}

int main() {
    int n1, n2;
    printf("Digite dois numeros:\n");
    scanf("%d %d", &n1, &n2);
    reduz(&n1, &n2);

    return 0;
}
