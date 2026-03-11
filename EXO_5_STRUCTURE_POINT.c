#include<stdio.h>
typedef struct{
	float x;
	float y;
}point;
void inverser(point *p1 , point *p2){
	float j,z;
	z=p1->x;
	j=p1->y;
	p1->x=p2->x;
	p1->y=p2->y;
	p2->x=z;
	p2->y=j;
	
}

void info_point(point p){
    
	printf("X : %f  ",p.x );
	printf("  Y : %f  ",p.y );
	/*printf("  Moyenne : %f   ",p->moyenne );*/
	printf("\n");
}
int main(){
	int i;
	point t[2] ;
	for (i=0;i<2;i++){
		printf("Entrez X_%d ",i+1);
		scanf("%f",&t[i].x);
		printf("Entrez Y_%d ",i+1);
		scanf("%f",&t[i].y);
		};
		inverser(&t[0],&t[1]);
	
	
	for(i=0;i<2;i++){
		printf("%d  ",i+1);
		printf("X : %f   ",t[i].x) ;
		printf("  Y : %f  \n",t[i].y) ;
		
	}

}

