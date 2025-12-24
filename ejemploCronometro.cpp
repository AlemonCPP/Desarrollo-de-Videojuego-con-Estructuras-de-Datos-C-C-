#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <windows.h>


int main() {
    // Variable para almacenar el tiempo inicial
    clock_t start_time = clock();

    // Variable para almacenar el tiempo total transcurrido
    double total_elapsed_time = 0.0;

    // Bucle para actualizar y mostrar el tiempo en tiempo real
    while (1) {
        // Calcular el tiempo transcurrido en segundos
        double elapsed_time = ((double)(clock() - start_time)) / CLOCKS_PER_SEC;

        // Sumar el tiempo transcurrido al tiempo total
        total_elapsed_time += elapsed_time;

        // Limpiar la pantalla (funciona en sistemas compatibles)
        system("cls"); // "clear" para sistemas tipo Unix, "cls" para Windows

        // Mostrar el tiempo transcurrido en tiempo real
        printf("Tiempo transcurrido: %.2f segundos\n", total_elapsed_time);

        // Verificar si ha pasado un segundo completo
        if (total_elapsed_time >= 10.0) {
            printf("SIGUIENTE\n");
            total_elapsed_time = 0.0;
            start_time = clock(); // Reiniciar el tiempo inicial
        }

        // Esperar un breve momento para evitar actualizaciones demasiado rápidas
        Sleep(1000); // Dormir durante 1000 milisegundos (1 segundo)
    }

    return 0;
}
