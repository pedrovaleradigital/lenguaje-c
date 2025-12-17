#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001); // Configurar consola para soportar UTF-8/tildes
    int numero_secreto, intento, intentos = 0;

    // Inicializar la semilla para números aleatorios
    srand(time(0));
    
    // Generar número entre 1 y 100
    numero_secreto = rand() % 100 + 1;

    printf("¡Bienvenido al juego de Adivina el Número!\n");
    printf("He pensado un número entre 1 y 100.\n");
    printf("¿Puedes adivinar cuál es?\n\n");

    do {
        printf("Introduce tu intento: ");
        scanf("%d", &intento);
        intentos++;

        if (intento > numero_secreto) {
            printf("Muy alto. ¡Intenta de nuevo!\n");
        } else if (intento < numero_secreto) {
            printf("Muy bajo. ¡Intenta de nuevo!\n");
        } else {
            printf("\n¡Felicidades! Adivinaste el número en %d intentos.\n", intentos);
        }
    } while (intento != numero_secreto);

    return 0;
}
