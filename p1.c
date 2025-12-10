#include <stdio.h>

int somaDigitos(int n){
    if(n < 10){
        return n;
    } else {
        return (n % 10) + somaDigitos(n / 10);
    }
}

int main(){
    int n;
    printf("Digite um numero:\n");
    scanf("%d", &n);
    printf("Soma dos digitos:%d\n", somaDigitos(n));
    return 0;
}
