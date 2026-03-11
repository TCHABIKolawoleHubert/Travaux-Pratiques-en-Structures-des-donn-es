#include <stdio.h>

// Définition de la structure Personne
typedef struct {
    char nom[30];
    char prenom[30];
    int age;
    char numeromatricule[30];
    char situationmatrimoniale[30];
    float taille;
    float poids;
} Personne;

int main() {
    // Initialisation de la structure
    Personne p = {"TCHABI", "Kolawolé Hubert", 15, "11198STI23", "Célibataire", 1.75, 54};
    
    // Affichage des informations de la personne
    printf("Informations de la personne :\n");
    printf("Nom : %s\n", p.nom);
    printf("Prénom : %s\n", p.prenom);
    printf("Âge : %d\n", p.age);
    printf("Numéro Matricule : %s\n", p.numeromatricule);
    printf("Situation Matrimoniale : %s\n", p.situationmatrimoniale);
    printf("Taille : %.2f\n", p.taille);
    printf("Poids : %.2f\n", p.poids);
    
    return 0;
}

