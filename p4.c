#include <stdio.h>

void minMax(int a, int b, int c, int *min, int *max){
    *min = a;
    *max = a;

    if(b < *min) *min = b;
    if(c < *min) *min = c;

    if(b > *max) *max = b;
    if(c > *max) *max = c;
}

int main(){
    int a,b,c,menor,maior;
    printf("Escreva tres numeros:\n");
    scanf("%d %d %d",&a,&b,&c);
    minMax(a,b,c,&menor,&maior);
    printf("min = %d, max = %d\n", menor, maior);
    return 0;
}
