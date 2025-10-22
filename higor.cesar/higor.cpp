#include <stdio.h>
#include <string.h>
int main() {
    char normal[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char cifrado[] ="DEFGHIJKLMNOPQRSTUVWXYZABC";
    char palavra[100];
    printf("Digite em maiúsculas: ");
    fgets(palavra, sizeof(palavra), stdin);
    palavra[strcspn(palavra, "\n")] = 0;
    printf("cifrada: ");
    for (int i = 0; palavra[i] != '\0'; i++) {
        char c = palavra[i];
        if (c >= 'A' && c <= 'Z') {
            int pos = c - 'A';
            printf("%c", cifrado[pos]);
        } else {
            printf("%c", c);
        }
    }
    printf("\n");
    return 0;
}