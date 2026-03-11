#include<stdio.h> 
#include<stdlib.h>
int main() { 
int i, j, n;
i=0; 
n=i++; 
printf("A : i =%d n = %d\n", i, n);
i=10;
n=++i; 
printf("B : i =%d n = %d \n", i, n); 
i=20; 
j =5;
n = i++*++j; 
printf("C : i = %d j = %d n = %d \n", i, j, n); 
i=15 ; 
n=i+=3; 
printf("D : i = %d n = %d\n", i, n); 
i=3; 
j=5; 
n=i*=--j; 
printf("E : i = %d j = %d n = %d\n", i, j, n); 




int x = 5;
int * y = &x;
printf("n1 : %d\n",x++);
x*=2;
printf("n2 : %d\n",x);
*y+=3;
printf("n3 : %d\n",*y);
printf("n4 : %d\n",x);
*y=*y-5;
printf("n5 : %d\n",*y);





char nom[20], prenom[20], adresse[25] ;
printf ("Donnez votre nom et votre prénom : ") ;
scanf ("%s%s", nom, prenom) ;
printf ("Donnez votre adresse : ") ;
getchar(); //pour consommer le caractère de validation
gets (adresse) ;
printf ("Vous etes %s %s et vous habitez à ", prenom, nom) ;
puts (adresse) ;







}



