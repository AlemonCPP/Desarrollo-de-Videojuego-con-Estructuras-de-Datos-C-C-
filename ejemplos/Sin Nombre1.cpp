#include <stdio.h>
#include <string.h>

// Estructura para almacenar preguntas y respuestas
struct PreguntaRespuesta {
    char pregunta[100];
    char respuesta[100];
};

int main() {
    struct PreguntaRespuesta preguntas[] = {
        {"¿Cuál es la capital de Francia?", "París"},
        {"¿Cuántos planetas hay en el sistema solar?", "8"},
        {"¿Cuál es el animal terrestre más grande?", "Elefante"},
        {"¿Cuál es el símbolo químico del oro?", "Au"},
    };

    int totalPreguntas = sizeof(preguntas) / sizeof(preguntas[0]);
    int puntos = 0;

    printf("¡Bienvenido al juego de preguntas y respuestas!\n");

    for (int i = 0; i < totalPreguntas; i++) {
        printf("\nPregunta %d: %s\n", i + 1, preguntas[i].pregunta);
        char respuestaUsuario[100];
        printf("Tu respuesta: ");
        scanf("%s", respuestaUsuario);

        if (strcmp(respuestaUsuario, preguntas[i].respuesta) == 0) {
            printf("¡Respuesta correcta! Ganaste 10 puntos.\n");
            puntos += 10;
        } else {
            printf("Respuesta incorrecta. La respuesta correcta es: %s\n", preguntas[i].respuesta);
        }
    }

    printf("\nJuego terminado. Tu puntuación final es: %d puntos.\n", puntos);

    return 0;
}

