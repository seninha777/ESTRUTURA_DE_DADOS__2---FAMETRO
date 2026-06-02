#include <stdio.h>

int main() {
    int valor;
    int *ponteiro;

    scanf("%d", &valor);

    ponteiro = &valor;

    printf("%d\n", valor);
    printf("%p\n", (void *)&valor);
    printf("%p\n", (void *)ponteiro);
    printf("%d\n", *ponteiro);

    return 0;
}
