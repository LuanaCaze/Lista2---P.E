#include <stdio.h>

int somaDivisores(int n, int d) {
    if (d == n) {
        return 0; 
    }

    if (n % d == 0) {
        return d + somaDivisores(n, d + 1);
    } else {
        return somaDivisores(n, d + 1);
    }
}

int amigos(int a, int b) {
    int somaA = somaDivisores(a, 1);
    int somaB = somaDivisores(b, 1);

    if (somaA == b && somaB == a) {
        return 1;
    } else {
        return 0;
    }
}


int main(){
    int a,b;
    printf("Digite dois numeros pra verificar se sao amigos:\n");
    scanf("%d %d",&a,&b);
    if(amigos(a,b)){
        printf("Amigos\n");
    } else {
        printf("Nao sao amigos\n");
    }
    return 0;
}

