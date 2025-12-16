#include "triangulo.h"
#include <stdlib.h>

TipoTriangulo classificar_triangulo(int a, int b, int c) {
    // Condições de existência do triângulo
    if (a <= 0 || b <= 0 || c <= 0) {
        return INVALIDO;
    }
    
    if (a + b <= c || a + c <= b || b + c <= a) {
        return INVALIDO;
    }
    
    // Classificação do triângulo
    if (a == b && b == c) {
        return EQUILATERO;
    }
    
    if (a == b || a == c || b == c) {
        return ISOSCELES;
    }
    
    return ESCALENO;
}

const char* tipo_para_string(TipoTriangulo tipo) {
    switch (tipo) {
        case INVALIDO: return "INVALIDO";
        case ESCALENO: return "ESCALENO";
        case ISOSCELES: return "ISOSCELES";
        case EQUILATERO: return "EQUILATERO";
        default: return "DESCONHECIDO";
    }
}