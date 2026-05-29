#include<stdio.h>
int somme(int a ,int b);
void recuperation(int *a ,int *b);
void affichage(int c);

int somme(int a ,int b)
{
	int resultat;
	resultat=a+b;
	return(resultat);
}
void recuperation(int *a, int *b)
{ 
	printf("entrer la valeur de a\n");
	scanf("%d",a);
	printf("entrer la valeur de b\n");
	scanf("%d",b);
}
void affichage(int c)
{
	printf("resultat:c=%d\n",c);
}
int main()
{
	int a,b,c;
	recuperation(&a,&b);
	c=somme(a,b);
	affichage(c);
	return(0);
}
