#include <stdio.h>
#include <string.h>

void inverterString(char *str) {
    char *inicio = str;
    char *fim = str + strlen(str) - 1;

    if (*fim == '\n') fim--;

    while (inicio < fim) {
        char temp = *inicio;
        *inicio = *fim;
        *fim = temp;
        inicio++;
        fim--;
    }
}

int main() {
    char str[1000];

    fgets(str, sizeof(str), stdin);

    inverterString(str);

    printf("%s", str);

    return 0;
}
