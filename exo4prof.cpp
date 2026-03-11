#include <stdio.h>

// Définition de la structure Point
typedef struct {
    float x;
    float y;
} Point;

// Fonction pour échanger deux structures Point passées par adresse
void echangerPoints(Point *p1, Point *p2) {
    Point temp = *p1; // Sauvegarde le premier point
    *p1 = *p2;        // Affectation du deuxième point au premier
    *p2 = temp;       // Affectation du premier point au deuxième
}

// Fonction pour afficher un point
void afficherPoint(Point p) {
    printf("(%.2f, %.2f)\n", p.x, p.y);
}

int main() {
    Point A, B;

    // Saisie des coordonnées des points
    printf("Entrez les coordonnées du point A (x y) : ");
    scanf("%f %f", &A.x, &A.y);

    printf("Entrez les coordonnées du point B (x y) : ");
    scanf("%f %f", &B.x, &B.y);

    // Affichage avant l'échange
    printf("\nAvant l'échange :\n");
    printf("Point A : "); afficherPoint(A);
    printf("Point B : "); afficherPoint(B);

    // Échange des points
    echangerPoints(&A, &B);

    // Affichage après l'échange
    printf("\nAprès l'échange :\n");
    printf("Point A : "); afficherPoint(A);
    printf("Point B : "); afficherPoint(B);

    return 0;
}

