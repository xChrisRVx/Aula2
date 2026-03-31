#include <stdio.h>
int main(){
    int num, resto;
    scanf("%d", &num);
    resto = num % 2;
    if (resto == 0)
    {
        printf("%d é Par\n", num);
    } 
    else 
    {
        printf("%d é Impar\n", num);
    }
    return 0;
}