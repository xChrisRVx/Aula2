#include <stdio.h>
int main() {
    float x, y, z;
    scanf("%f %f %f", &x, &y, &z);
    if ((x < (y + z)) && (y < (x + z)) && (z < (x + y))) {
        if ((x == y) && (x == z)) {
            printf("É um triângulo Equilátero\n");
        } else if ((x == y) || (x == z) || (y == z)) {
            printf("É um triângulo Isósceles\n");
        } else {
            printf("É um triângulo Escaleno\n");
        }
    } else {
        printf("Não é um triângulo\n");
    }
    return 0;
}