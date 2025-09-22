#include <stdio.h>

int main() {
    int x, y, z;

    printf("Digite um valor: ");
    scanf("%d", &x);

    if (x < 0) {
        printf("Valor negativo\n");
        return 0;
    }

    printf("Digite em qual potencia o valor deve estar: ");
    scanf("%d", &y);

    if (y < 0) {
        printf("Potencia negativa\n");
    } else if (y == 0) {
        printf("O valor %d na potencia %d e igual a 1\n", x, y);
    } else {
        z = x;
        for (int i = 1; i < y; i++) {
            z = z * x;
        }
        printf("O valor %d na potencia %d e igual a %d\n", x, y, z);
    }

    return 0;
}