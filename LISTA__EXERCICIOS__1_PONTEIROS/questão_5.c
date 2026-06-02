#include <stdio.h>

void copiarString(char *origem, char *destino) {
    while ((*destino++ = *origem++));
}

int main() {
    char origem[1000], destino[1000];

    fgets(origem, sizeof(origem), stdin);

    copiarString(origem, destino);

    printf("%s", destino);

    return 0;
}
