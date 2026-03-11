#include<stdio.h>
typedef struct{
		char nom[30] ;
		char prenom[30];
		int age;
		char sexe[30];
		char Matricule[30] ;
		float Taille;
		int poids;
	}personne;
int main(){
	personne p={ "DEDO","Ostia",17,"Masculin","11053STI24",165,55};
	printf(" Les informations de la personne sont : \n ") ;
	printf("Nom : %s \n ", p.nom);
	printf("Prenom : %s \n ", p.prenom);
	printf("Age : %d ans \n " , p.age);
	printf("Sexe : %s \n " , p.sexe);
	printf("Matricule : %s \n ", p.Matricule);
	printf("Taille : %.2f cm \n ",p.Taille);
	printf("Poids :  %d kg \n ",p.poids);
		
	}

