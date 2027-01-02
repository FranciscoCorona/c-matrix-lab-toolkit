#include <stdio.h>
#include <assert.h>
#include "matriz.h"

int main(void)
{
    struct matriz A = {
        .filas = 2,
        .columnas = 3,
        .datos = {
            {1, 2, 3},
            {4, 5, 6}
        }
    };

    struct matriz B = {
        .filas = 3,
        .columnas = 2,
        .datos = {
            {7, 8},
            {9, 10},
            {11, 12}
        }
    };

    struct matriz C;

    /* Multiplicacion valida y resultado esperado. */
    assert(multiplicacion_matrices(&A, &B, &C) == 1);
    assert(C.filas == 2 && C.columnas == 2);
    assert(C.datos[0][0] == 58.0);
    assert(C.datos[0][1] == 64.0);
    assert(C.datos[1][0] == 139.0);
    assert(C.datos[1][1] == 154.0);

    /* Punteros nulos. */
    assert(multiplicacion_matrices(NULL, &B, &C) == 0);
    assert(multiplicacion_matrices(&A, &B, NULL) == 0);

    /* La salida no puede ser una de las entradas. */
    assert(multiplicacion_matrices(&A, &B, &A) == 0);

    /* Dimensiones invalidas. */
    struct matriz invalida = A;
    invalida.filas = 0;

    assert(multiplicacion_matrices(&invalida, &B, &C) == 0);

    printf("Pruebas de multiplicacion superadas.\n");

    return 0;
}