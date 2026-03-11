#include<stdio.h>
int main(){
	int i, somme = 0, tab[5];
	for (i=0;i<5;i++){
		scanf("%d", &tab[i]);
	}
	for (i=0;i<=5;i++){
		somme+=tab[i];
	}
	printf("La somme obtenue est : %d\t", somme);
}
