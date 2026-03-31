#include <stdio.h>
int main() {
    int n1, n2;
    scanf("%d %d", &n1, &n2);
    if (n1 > n2) {
        printf("T1 ganhou\n");
    } else if (n1 < n2) {
        printf("T2 ganhou\n");
    } else {
        printf("Empate\n");
    }
    
    return 0;
}