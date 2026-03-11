#include<stdio.h>
typedef struct{
	char nom[30];
	char prenom[30];
	int age;
	char numeromatricule[30];
	float taille;
	float poids;
	char situationmatrimoniale[30];
	char sexe[30];
	
}Personne;

int main(){
	Personne p = {"TCHABI", "Kolawolé Hubert", 15 , "11198STI23", 1.70, 54, "Célibataire sans enfant", "Masculin"};
	printf("Informations de la personne:\n");
	printf("Nom : %s\n", p.nom);
	printf("Prénom : %s\n", p.prenom);
	printf("Age : %d ans\n", p.age);
	printf("Numero Matricule : %s\n", p.numeromatricule);
	printf("Taille : %.2f m\n", p.taille);
	printf("Poids : %.2f kg\n", p.poids);
	printf("Situation Matrimoniale : %s\n", p.situationmatrimoniale);
	printf("Sexe : %s\n", p.sexe);
	
	return 0;
	
	
}
