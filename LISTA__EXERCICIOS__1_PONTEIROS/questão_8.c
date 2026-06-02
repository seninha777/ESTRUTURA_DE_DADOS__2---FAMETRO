#include <stdio.h>

void calcular(float a, float b, float *soma, float *subtracao, float *multiplicacao, float *divisao) {
    *soma = a + b;
    *subtracao = a - b;
    *multiplicacao = a * b;
    *divisao = a / b;
}

int main() {
    float a, b, soma, subtracao, multiplicacao, divisao;

    scanf("%f %f", &a, &b);

    calcular(a, b, &soma, &subtracao, &multiplicacao, &divisao);

    printf("%.2f\n", soma);
    printf("%.2f\n", subtracao);
    printf("%.2f\n", multiplicacao);
    printf("%.2f\n", divisao);

    return 0;
}
