#include <stdio.h>
#include <stdlib.h>

#define TAILLE 6 // Nombre d'étudiants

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

// Fonction pour saisir les informations des étudiants
void saisirEtudiants(Etudiant etudiants[], int taille) {
    for (int i = 0; i < taille; i++) {
        printf("\n=== Saisie des informations de l'étudiant %d ===\n", i + 1);
        printf("Entrez le nom de l'étudiant : ");
        scanf("%19s", etudiants[i].nom); // Limite à 19 caractères pour éviter les débordements
        printf("Entrez l'âge de l'étudiant : ");
        scanf("%d", &etudiants[i].age);
        printf("Entrez la moyenne de l'étudiant : ");
        scanf("%f", &etudiants[i].moyenne);
    }
}

// Fonction pour afficher les informations de tous les étudiants
void afficherTousLesEtudiants(Etudiant etudiants[], int taille) {
    printf("\n=== Affichage des informations des étudiants ===\n");
    for (int i = 0; i < taille; i++) {
        afficherEtudiant(&etudiants[i]);
    }
}

// Fonction pour modifier la moyenne d'un étudiant spécifique
void modifierMoyenneEtudiant(Etudiant etudiants[], int index) {
    float nouvelleMoyenne;
    printf("\nEntrez la nouvelle moyenne de l'étudiant %s : ", etudiants[index].nom);
    scanf("%f", &nouvelleMoyenne);
    modifierMoyenne(&etudiants[index], nouvelleMoyenne);
}

int main() {
    // Déclaration d'un tableau de 6 étudiants
    Etudiant etudiants[TAILLE];

    // Saisie des informations
    saisirEtudiants(etudiants, TAILLE);

    // Affichage des informations initiales
    afficherTousLesEtudiants(etudiants, TAILLE);

    // Modification de la moyenne d'un étudiant (exemple : modifier l'étudiant 2)
    int indexModif;
    printf("\nEntrez le numéro de l'étudiant (1 à %d) dont vous voulez modifier la moyenne : ", TAILLE);
    scanf("%d", &indexModif);
    
    if (indexModif >= 1 && indexModif <= TAILLE) {
        modifierMoyenneEtudiant(etudiants, indexModif - 1);
        afficherEtudiant(&etudiants[indexModif - 1]);
    } else {
        printf("Numéro invalide !\n");
    }

    return 0;
}

