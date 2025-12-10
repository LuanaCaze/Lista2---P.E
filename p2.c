#include <stdio.h>

int somaMultiplos(int inicio, int fim, int k){
    int soma = 0;
    for(int i = inicio; i <= fim; i++){
        if(i % k == 0){
            soma = soma + i;
        }
    }
    return soma;
}

int main(){
    int i, f, k;
    printf("Digite:\n 1. Inicio do intervalo: \n 2. Fim do intervalo: \n 3. Numero que deseja verificar os multiplos: \n");
    scanf("%d %d %d", &i, &f, &k);
    printf("Soma dos multiplos: %d\n", somaMultiplos(i,f,k));
    return 0;
}
