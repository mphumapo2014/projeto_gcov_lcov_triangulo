#ifndef TRIANGULO_H
#define TRIANGULO_H

typedef enum {
    INVALIDO,
    ESCALENO,
    ISOSCELES,
    EQUILATERO
} TipoTriangulo;

TipoTriangulo classificar_triangulo(int a, int b, int c);
const char* tipo_para_string(TipoTriangulo tipo);

#endif