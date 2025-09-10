#include <stdio.h>
#include <stdlib.h>

int minimum(int a,int b);

int minimum(int a, int b) {
    if (a < b)
        return a;
    else
        return b;
}

int main() {
    int a, b;
    printf("Entrez le premier nombre: ");
    scanf("%d", &a);
    printf("Entrez le deuxieme nombre: ");
    scanf("%d", &b);

    printf("La valeur minimum entre %d et %d est: %d\n", a, b, minimum(a, b));

    return 0;
}
