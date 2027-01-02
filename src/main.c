#include <stdio.h>
//#include <assert.h> //assert(condicion) comprueba una condición. Si es falsa, detiene el programa e indica dónde falló
#include "matriz.h"

void mostrar_menu(void);
void descartar_linea(void);

int main(void)
{
    int opcion = -1;

    do {
        mostrar_menu();

        int resultado = scanf("%d", &opcion);

        if (resultado == EOF) {
            printf("\nFin de la entrada.\n");
            break;
        }

        if (resultado == 0) {
            printf("Entrada invalida. Escribe un numero.\n");

            descartar_linea();

            continue;
        }

        switch (opcion) {
            case 1:
                printf("Resolver un sistema de ecuaciones lineales\n");
                break;

            case 2:
                printf("Ajustar datos experimentales\n");
                break;

            case 0:
                printf("Saliendo...\n");
                break;

            default:
                printf("Opcion invalida. Elige 0, 1 o 2.\n");
                break;
        }
    } while (opcion != 0);

    return 0;
}

void mostrar_menu(void)
{
    printf("\nC Matrix Lab Toolkit V1.0\n");
    printf("1. Resolver un sistema de ecuaciones lineales\n");
    printf("2. Ajustar datos experimentales\n");
    printf("0. Salir\n");
    printf("Elige una opcion: ");
    fflush(stdout);
}

void descartar_linea(void)
{
    int caracter;
    while ((caracter = getchar()) != '\n' && caracter != EOF) {
        /* Descartar el resto de la linea. */
    }
}
