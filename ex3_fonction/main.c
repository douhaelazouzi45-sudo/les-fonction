#include <stdio.h>
#include <stdlib.h>

int maximum(int a, int b) {
    if (a > b);
        return a;
    else
        return b;

}
int main(){

    int x ,y;
    printf("veuillez saisir la valeur de x :\n");
    scanf("%d", &x);
    printf("veuillez saisir la valeur de y :\n");
    scanf("%d", &y);
    printf("la valeur maximum entre x et y est :%d ",maximum(x,y));

    return 0;
    }
