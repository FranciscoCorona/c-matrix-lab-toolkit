#include "matriz.h"
#include <stdio.h>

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
   if (!matriz_valida(a) || !matriz_valida(b) || resultado == NULL) {
    return 0;
    }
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
    
    return 1;
    
}


int multiplicacion_matrices(const struct matriz *a, const struct matriz *b, struct matriz *resultado){
    
    if (!matriz_valida(a) || !matriz_valida(b) || resultado == NULL) {
    return 0;
    }
    if (resultado == a || resultado == b) {
    return 0;
    }
    if (a->columnas != b->filas) {
        return 0;
    }
    resultado->filas = a->filas;
    resultado->columnas = b->columnas;

    for (int i = 0; i< a->filas; i++){
        for (int j = 0; j< b->columnas; j++){
            resultado->datos[i][j] = 0;
            for (int k = 0; k < a->columnas; k++){
                resultado->datos[i][j] = resultado->datos[i][j] + a->datos[i][k] * b->datos[k][j];
            }
        }
    }
    return 1;
    
    
}

int matriz_valida(const struct matriz *m){
    if (m == NULL){
        return 0;
    }
    if (m->filas <= 0 || m->filas > 10) {
        return 0;
    }
    if (m->columnas <= 0 || m->columnas > 10) {
        return 0;
    }
    return 1;
}
