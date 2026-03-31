#include <stdio.h>
int main() {
    int n1, n2, n3, menor;
    scanf("%d %d %d", &n1, &n2, &n3);
    if ((n1 <= n2) && (n1 <= n3)) {
        menor = n1;
    } else if ((n2 <= n1) && (n2 <= n3)) {
        menor = n2;
    } else if ((n3 <= n1) && (n3 <= n2)) {
        menor = n3;
    }
    printf("O menor nuḿero é %d\n", menor);
    return 0;
}