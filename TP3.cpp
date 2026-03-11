#include<stdio.h>
typedef struct{
	char nom[10];
	int age;
	char sexe [30];
	char matricule[30];
	float taille;
	int poids;
	
}personne;

void info_etudiant(personne prs1){
	personne *p=&prs1;
	printf("Nom: %s", p->nom);
	printf("Age: %d", p->age);
	printf("Sexe: %s", p->sexe);
	printf("Matricule: %s", p->matricule);
	printf("Taille: %f", p->taille);
	printf("Poids: %d", p->poids);
	printf("\n");
}
int main(){
	int i ;
	personne t[3];
	for (i=0;i<3;i++){
		printf("Entrez le nom %d", i+1);
		scanf("%s",&t[i].nom);
		
		printf("Entrez l'age");
		scanf("%d",&t[i].age);
		
		printf("Entrez le Sexe ");
		scanf("%s",&t[i].sexe);
		
		printf("Entrez le Matricule ");
		scanf("%s",&t[i].matricule);
		
		printf("Entrez la taille:");
		scanf("%f",&t[i].taille);
		
		printf("Entrez le poids");
		scanf("%d",&t[i].poids);
	};
	
for (i=0;i<3;i++){
	info_etudiant(t[i]);
}
	
	
	
	
	
	
	
	
	
	
}
