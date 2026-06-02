#include <stdio.h>
#include <stdlib.h>

void encontrarMaiorMenor(int *array, int tamanho, int *maior, int *menor) {
    int i;

    *maior = *menor = array[0];

    for (i = 1; i < tamanho; i++) {
        if (array[i] > *maior) {
            *maior = array[i];
        }

        if (array[i] < *menor) {
            *menor = array[i];
        }
    }
}

int main() {
    int tamanho, maior, menor, i;
    int *array;

    scanf("%d", &tamanho);

    array = (int *) malloc(tamanho * sizeof(int));

    for (i = 0; i < tamanho; i++) {
        scanf("%d", &array[i]);
    }

    encontrarMaiorMenor(array, tamanho, &maior, &menor);

    printf("Maior: %d\n", maior);
    printf("Menor: %d\n", menor);

    free(array);

    return 0;
}
