#include <stdio.h>

int main() {

    int numero;
    int cont = 0;
    float soma = 0;

    do {
        printf("Digite um numero (0 para sair): ");
        scanf("%d", &numero);

        // Só entra no cálculo se NÃO for zero
        if (numero != 0) {
            soma += numero;
            cont++;
        }

    } while (numero != 0);

    // Só calcula a média se houver números válidos
    if (cont > 0) {
        printf("Media: %.2f\n", soma / cont);
    } else {
        printf("Nenhum numero valido foi digitado.\n");
    }

    return 0;
}