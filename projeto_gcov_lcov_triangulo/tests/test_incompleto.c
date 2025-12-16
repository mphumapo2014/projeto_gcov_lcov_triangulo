#include <stdio.h>
#include <stdlib.h>
#include "triangulo.h"

int main() {
    // Testa apenas casos válidos
    classificar_triangulo(5, 5, 5);  // Equilátero
    classificar_triangulo(5, 5, 3);  // Isósceles
    classificar_triangulo(3, 4, 5);  // Escaleno

    printf("%d\n", classificar_triangulo(5, 5, 5));
    printf("%d\n", classificar_triangulo(5, 5, 3));
    printf("%d\n", classificar_triangulo(3, 4, 5));

    assert(classificar_triangulo(5, 5, 5) == EQUILATERO);
    assert(classificar_triangulo(5, 5, 3) == ISOSCELES);
    assert(classificar_triangulo(3, 4, 5) == ESCALENO);
    return 0;
    
    // Não testa casos inválidos!
    // classificar_triangulo(0, 1, 2);  // Faltando
    // classificar_triangulo(1, 1, 3);  // Faltando
    
    return 0;
}