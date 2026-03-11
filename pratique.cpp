#include<stdio.h>
typedef struct{
	char nom[30];
	char prenom[30];
	int age;
	char numeromatricule[30];
	char situationmatrimoniale[30];
	float taille;
	float poids;
	
}Personne;

int main(){
	Personne p = {"TCHABI", "Kolawolé Hubert", 15, "11198STI23", "Célibataire sans enfant", 1.70, 54};
	printf("Information de l'étudiant concerné est:\n");
	printf("Nom: %s\n", p.nom);
	printf("Prenom: %s\n", p.prenom);
	printf("Age: %d\n", p.age);
	printf("Numero Matricule: %s\n", p.numeromatricule);
	printf("Situation Matrimoniale: %s\n", p.situationmatrimoniale);
	printf("Taille %.2f\n", p.taille);
	printf("Poids %.2f\n", p.poids);
	
	return 0;
	
}
