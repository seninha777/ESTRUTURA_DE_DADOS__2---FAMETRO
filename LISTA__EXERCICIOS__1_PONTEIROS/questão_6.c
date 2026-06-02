#include <stdio.h>
#include <ctype.h>

void contarVogaisConsoantes(char *str, int *vogais, int *consoantes) {
    *vogais = 0;
    *consoantes = 0;

    while (*str) {
        char c = tolower((unsigned char)*str);

        if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                (*vogais)++;
            else
                (*consoantes)++;
        }

        str++;
    }
}

int main() {
    char str[1000];
    int vogais, consoantes;

    fgets(str, sizeof(str), stdin);

    contarVogaisConsoantes(str, &vogais, &consoantes);

    printf("%d %d\n", vogais, consoantes);

    return 0;
}
