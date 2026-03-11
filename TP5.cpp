#include<stdio.h>

typedef struct{
	int refprod;
	struct{
		double ht;
		double tva;
	}prix;
	int q;
}commande;

float prix(commande cmd){
	float x;
	x= cmd.q * (cmd.prix.ht * (1+cmd.prix.tva/100));
	printf("Le prix de l'article est %f \n", x);
	return x;
}

int main(){
	int i;
	commande t[3];
	for (i=0; i<3;i++){
		printf("Entrez la référence de l'article %d", i+1);
		scanf("%d",&t[i].refprod);
		
		printf("\n Entrez le HT");
		scanf("%lf",&t[i].prix.ht);
		
		printf("\n Entrez le TVA");
		scanf("%lf",&t[i].prix.tva);
		
		printf("Entrez la quantité :");
		scanf("%d", &t[i].q);
		
	};
	for (i=0;i<3;i++){
		prix(t[i]);
	};
	return 0;
}
