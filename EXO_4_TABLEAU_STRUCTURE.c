 #include<stdio.h>
typedef struct{
		char nom[10] ;
		int age;
		char sexe[30];
		char Matricule[30] ;
		float Taille;
		int poids;
	}personne;
void info_etudiant(personne prs1){
    personne *p=&prs1;
	printf("Nom : %s  ",p->nom );
	printf("   Age : %d  ",p->age );
	printf("  Sexe : %s  ",p->sexe );
	printf("  Matricule : %d  ",p->Matricule );
	printf("  Taille : %f  ",p->Taille);
	printf("  Poids : %d  ",p->poids);
	printf("\n");
}
int main(){
	int i ;
	personne t[3];
	for (i=0;i<3;i++){
		printf("Entrez le nom %d ",i+1);
		scanf("%s",&t[i].nom);
		printf("Entrez l'age ");
		scanf("%d",&t[i].age);
		
		printf("Sexe  ");
		scanf("%s",t[i].sexe);
		printf("Matricule ");
		scanf("%s",t[i].Matricule);
		printf("Taille  ");
		scanf("%f",&t[i].Taille);
		printf("Poids  ");
		scanf("%d",&t[i].poids);
		};
	for(i=0;i<3;i++){
		info_etudiant(t[i]) ;
	}

}



