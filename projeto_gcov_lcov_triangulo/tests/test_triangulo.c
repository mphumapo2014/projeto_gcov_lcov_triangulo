#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "triangulo.h"

void test_triangulo_invalido() {
    printf("Teste: Triangulo invalido (lado <= 0)\n");
    TipoTriangulo resultado = classificar_triangulo(0, 1, 2);
    if (resultado != INVALIDO) {
        printf("  FALHA: Esperado INVALIDO, obtido %s\n",
               tipo_para_string(resultado));
        exit(1);
    }
    printf("  PASSOU [OK]\n");
}

void test_triangulo_inexistente() {
    printf("Teste: Triangulo inexistente (desigualdade triangular)\n");
    TipoTriangulo resultado = classificar_triangulo(1, 1, 3);
    if (resultado != INVALIDO) {
        printf("  FALHA: Esperado INVALIDO, obtido %s\n",
               tipo_para_string(resultado));
        exit(1);
    }
    printf("  PASSOU [OK]\n");
}

void test_triangulo_equilatero() {
    printf("Teste: Triangulo equilatero\n");
    TipoTriangulo resultado = classificar_triangulo(5, 5, 5);
    if (resultado != EQUILATERO) {
        printf("  FALHA: Esperado EQUILATERO, obtido %s\n",
               tipo_para_string(resultado));
        exit(1);
    }
    printf("  PASSOU [OK]\n");
}

void test_triangulo_isosceles() {
    printf("Teste: Triangulo isosceles\n");
    TipoTriangulo resultado = classificar_triangulo(5, 5, 3);
    if (resultado != ISOSCELES) {
        printf("  FALHA: Esperado ISOSCELES, obtido %s\n",
               tipo_para_string(resultado));
        exit(1);
    }
    printf("  PASSOU [OK]\n");
}

void test_triangulo_escaleno() {
    printf("Teste: Triangulo escaleno\n");
    TipoTriangulo resultado = classificar_triangulo(3, 4, 5);
    if (resultado != ESCALENO) {
        printf("  FALHA: Esperado ESCALENO, obtido %s\n",
               tipo_para_string(resultado));
        exit(1);
    }
    printf("  PASSOU [OK]\n");
}

void test_tipo_para_string() {
    printf("Teste: Conversao tipo para string\n");

    if (strcmp(tipo_para_string(INVALIDO), "INVALIDO") != 0) {
        printf("  FALHA: INVALIDO nao converteu corretamente\n");
        exit(1);
    }

    if (strcmp(tipo_para_string(ESCALENO), "ESCALENO") != 0) {
        printf("  FALHA: ESCALENO nao converteu corretamente\n");
        exit(1);
    }

    if (strcmp(tipo_para_string(EQUILATERO), "EQUILATERO") != 0) {
        printf("  FALHA: EQUILATERO nao converteu corretamente\n");
        exit(1);
    }

    printf("  PASSOU [OK]\n");
}

int main() {
    printf("=== Executando Testes do Triangulo ===\n\n");

    test_triangulo_invalido();
    test_triangulo_inexistente();
    test_triangulo_equilatero();
    test_triangulo_isosceles();
    test_triangulo_escaleno();
    test_tipo_para_string();

    printf("\n=== Todos os testes passaram! ===\n");
    return 0;
}
