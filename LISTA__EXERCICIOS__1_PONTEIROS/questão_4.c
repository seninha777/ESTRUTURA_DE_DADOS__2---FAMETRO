#include <stdio.h>

void dobrar(int *numero) {
    *numero *= 2;
}

int main() {
    int numero;

    scanf("%d", &numero);

    dobrar(&numero);

    printf("%d\n", numero);

    return 0;
}
