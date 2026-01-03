
#include <stdio.h>

int main() {
    int numero;
    int contador = 1; // Criamos um contador para multiplicar de 1 até 10

    printf("Digite o numero da TABUADA: ");
    scanf("%d", &numero); // O & é obrigatório aqui

    printf("\nTabuada do %d:\n", numero);

    // O laço deve rodar enquanto o CONTADOR for menor ou igual a 10
    while (contador <= 10) {
        // Multiplicamos o numero fixo pelo contador que aumenta
        int resultado = numero * contador;
        
        printf("%d x %d = %d\n", numero, contador, resultado);
        
        contador++; // Aumenta o contador (1, 2, 3...)
    }

    return 0;
}