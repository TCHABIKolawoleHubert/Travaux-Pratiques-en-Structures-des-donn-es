#include <stdio.h>

int main() {
    int num1, num2, num3, max;

    printf("Entrez le premier nombre entier : ");
    scanf("%d", &num1);

    printf("Entrez le deuxième nombre entier : ");
    scanf("%d", &num2);

    printf("Entrez le troisième nombre entier : ");
    scanf("%d", &num3);

    max = num1; // Supposons que num1 est le plus grand pour commencer

    if (num2 > max) {
        max = num2;
    }
    if (num3 > max) {
        max = num3;
    }

    printf("Le plus grand des trois nombres est : %d\n", max);

    return 0;
}

