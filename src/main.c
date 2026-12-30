#include <stdio.h>

struct matriz{
    int filas;
    int columnas;
    double datos[10][10];
};

void mostrar_menu(void);
void descartar_linea(void);
void mostrar_matriz(const struct matriz *m);

int sumar_matrices(
    const struct matriz *a,
    const struct matriz *b,
    struct matriz *resultado
);



int main(void)
{
    int opcion = -1;

    struct matriz A = {
    .filas = 1,
    .columnas = 3,
    .datos = {
        {1, 2, 3},
        {4, 5, 6}
        }
    };

    struct matriz B = {
    .filas = 2,
    .columnas = 3,
    .datos = {
        {7, 8, 9},
        {10, 11, 12}
        }
    };

    struct matriz C;

    mostrar_matriz(&A);
    mostrar_matriz(&B);

    /* Prueba temporal de la suma */
    if (sumar_matrices(&A, &B, &C)) {
        printf("Resultado de la suma:\n");
        mostrar_matriz(&C);
    } else {
        printf("No se pueden sumar: las dimensiones no coinciden.\n");
    }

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



void mostrar_matriz(const struct matriz *m){
    printf("Matriz %dx%d:\n", m->filas, m->columnas);
    for (int i =0; i<m->filas; i++){
        printf("\n");
        for (int j = 0; j<m->columnas; j++){
            printf("%10.4f", m->datos[i][j]);
        }
    }
    printf("\n");

}

int sumar_matrices(
    const struct matriz *a,
    const struct matriz *b,
    struct matriz *resultado
)
{
    if (a->filas != b->filas || a->columnas != b->columnas) {
        return 0;
    }

    resultado->filas = a->filas;
    resultado->columnas = a->columnas;

    for (int i = 0; i < a->filas; i++) {
        for (int j = 0; j < a->columnas; j++) {
            resultado->datos[i][j] = a->datos[i][j] + b->datos[i][j];
        }
    }
    //mostrar_matriz(resultado);
    return 1;
    
}
