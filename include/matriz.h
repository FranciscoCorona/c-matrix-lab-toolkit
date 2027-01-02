#ifndef MATRIX_H
#define MATRIX_H

struct matriz{
    int filas;
    int columnas;
    double datos[10][10];
};

void mostrar_matriz(const struct matriz *m);

int sumar_matrices(
    const struct matriz *a,
    const struct matriz *b,
    struct matriz *resultado
);

int multiplicacion_matrices(
    const struct matriz *a,
    const struct matriz *b,
    struct matriz *resultado
);

int matriz_valida(const struct matriz *m);

#endif