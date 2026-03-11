#include <stdio.h>
#include <stdlib.h>

// Définition de la structure Etudiant
typedef struct {
    char nom[20];  // Nom de l'étudiant
    int age;       // Âge de l'étudiant
    float moyenne; // Moyenne de l'étudiant
} Etudiant;

// Fonction pour afficher les informations d'un étudiant
void afficherEtudiant(Etudiant *e) {
    printf("\nInformations de l'étudiant :\n");
    printf("Nom : %s\n", e->nom);
    printf("Âge : %d ans\n", e->age);
    printf("Moyenne : %.2f\n", e->moyenne);
}

// Fonction pour modifier la moyenne d'un étudiant
void modifierMoyenne(Etudiant *e, float nouvelleMoyenne) {
    e->moyenne = nouvelleMoyenne;
}

int main() {
    // Allocation dynamique d'un étudiant
    Etudiant *etudiant = (Etudiant *)malloc(sizeof(Etudiant));

    // Vérification de l'allocation mémoire
    if (etudiant == NULL) {
        printf("Erreur d'allocation mémoire !\n");
        return 1;
    }

    // Saisie des informations de l'étudiant
    printf("Entrez le nom de l'étudiant : ");
    scanf("%19s", etudiant->nom); // Limite la taille du nom pour éviter les débordements
    printf("Entrez l'âge de l'étudiant : ");
    scanf("%d", &etudiant->age);
    printf("Entrez la moyenne de l'étudiant : ");
    scanf("%f", &etudiant->moyenne);

    // Affichage des informations initiales
    afficherEtudiant(etudiant);

    // Modification de la moyenne
    float nouvelleMoyenne;
    printf("\nEntrez la nouvelle moyenne : ");
    scanf("%f", &nouvelleMoyenne);
    modifierMoyenne(etudiant, nouvelleMoyenne);

    // Affichage après modification
    afficherEtudiant(etudiant);

    // Libération de la mémoire
    free(etudiant);

    return 0;
}
