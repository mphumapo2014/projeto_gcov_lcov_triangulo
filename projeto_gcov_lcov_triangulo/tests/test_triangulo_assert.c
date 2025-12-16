#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include "triangulo.h"

void test_triangulo_invalido() {
    printf("Teste: Triangulo invalido (lado <= 0)\n");
    TipoTriangulo resultado = classificar_triangulo(0, 1, 2);
    assert(resultado == INVALIDO);
    printf("  PASSOU\n");
}

void test_triangulo_inexistente() {
    printf("Teste: Triangulo inexistente (desigualdade triangular)\n");
    TipoTriangulo resultado = classificar_triangulo(1, 1, 3);
    assert(resultado == INVALIDO);
    printf("  PASSOU\n");
}

void test_triangulo_equilatero() {
    printf("Teste: Triangulo equilatero\n");
    TipoTriangulo resultado = classificar_triangulo(5, 5, 5);
    assert(resultado == EQUILATERO);
    printf("  PASSOU\n");
}

void test_triangulo_isosceles() {
    printf("Teste: Triangulo isosceles\n");
    TipoTriangulo resultado = classificar_triangulo(5, 5, 3);
    assert(resultado == ISOSCELES);
    printf("  PASSOU\n");
}

void test_triangulo_escaleno() {
    printf("Teste: Triangulo escaleno\n");
    TipoTriangulo resultado = classificar_triangulo(3, 4, 5);
    assert(resultado == ESCALENO);
    printf("  PASSOU\n");
}

void test_tipo_para_string() {
    printf("Teste: Conversao tipo para string\n");
    
    assert(strcmp(tipo_para_string(INVALIDO), "INVALIDO") == 0);
    assert(strcmp(tipo_para_string(ESCALENO), "ESCALENO") == 0);
    assert(strcmp(tipo_para_string(ISOSCELES), "ISOSCELES") == 0);
    assert(strcmp(tipo_para_string(EQUILATERO), "EQUILATERO") == 0);
    assert(strcmp(tipo_para_string(999), "DESCONHECIDO") == 0); // Teste do default
    
    printf("  PASSOU\n");
}

void test_casos_borda() {
    printf("Teste: Casos de borda\n");
    
    // Triangulo degenerado (soma igual ao terceiro lado)
    assert(classificar_triangulo(1, 2, 3) == INVALIDO);
    assert(classificar_triangulo(2, 2, 4) == INVALIDO);
    
    // Valores limites
    assert(classificar_triangulo(1, 1, 1) == EQUILATERO);
    assert(classificar_triangulo(1, 2, 2) == ISOSCELES);
    
    printf("  PASSOU\n");
}

// Macro para testes que DEVEM falhar
#define TEST_ASSERT_FAILS(expr) \
    do { \
        int assert_failed = 0; \
        if (assert_failed) {} /* silencia warning */ \
        assert_failed = 1; \
        expr; \
        if (assert_failed) { \
            printf("  FALHA: Esperava que falhasse!\n"); \
            exit(1); \
        } \
    } while(0)

int main() {
    printf("=== Executando Testes do Triangulo (com assert) ===\n\n");
    
    // Testes basicos
    test_triangulo_invalido();
    test_triangulo_inexistente();
    test_triangulo_equilatero();
    test_triangulo_isosceles();
    test_triangulo_escaleno();
    test_tipo_para_string();
    test_casos_borda();
    
    printf("\n=== Todos os testes passaram! ===\n");
    return 0;
}
