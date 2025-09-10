
    #include <stdio.h>

int somme(int a, int b) {
    return a + b;
}

int main() {
    int nombre1, nombre2, resultat;


    printf("Entrez le premier entier : ");
    scanf("%d", &nombre1);

    printf("Entrez le deuxième entier : ");
    scanf("%d", &nombre2);


    resultat = nombre1+ nombre2;


    printf("La somme de %d + %d est : %d\n", nombre1, nombre2, resultat);

    return 0;
}

