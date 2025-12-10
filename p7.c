#include <stdio.h>

int inverte(int n, int acumulador) {
    if (n == 0) {
        return acumulador;  // terminou de inverter
    }

    int ultimo = n % 10;  // pega o ultimo digito
    acumulador = acumulador * 10 + ultimo;

    return inverte(n / 10, acumulador);  // continua invertendo
}

int ehPalindromo(int n) {
    int invertido = inverte(n, 0);

    if (invertido == n) {
        return 1;
    } else {
        return 0;
    }
}

int main(){
    int n;
    printf("Digite um numero:\n");
    scanf("%d", &n);
    if (ehPalindromo(n)){
        printf("Eh palindromo");
    }
    else {
        printf("Nao eh palindromo");
    }
}