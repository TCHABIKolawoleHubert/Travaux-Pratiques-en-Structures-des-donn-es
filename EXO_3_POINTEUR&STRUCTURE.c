#include<stdio.h>
typedef struct {
	char nom[20];
	int age;
	double moyenne ;
}etudiant;


void modification(etudiant *prs1,float moy){
	etudiant *p=&prs1 ;
	p->moyenne=moy;
}
void info_etudiant(etudiant prs1){
    etudiant *p=&prs1 ;
	printf("Nom : %s  ",p->nom );
	printf("  Age : %d  ",p->age );
	printf("  Moyenne : %lf   ",p->moyenne );
	
}

int main(){
	float moy;
	etudiant etu={"Ostia_DEDO",17,15.5};
	printf("Nom : ");
	scanf("%s",etu.nom);
	printf("Age : ");
	scanf("%d",&etu.age);
	printf("Moyenne : ");
	scanf("%lf",&etu.moyenne);
	printf("\n Les informations de l'etudiant \n ");
	info_etudiant(etu) ;
	
	

}

