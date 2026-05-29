#include<stdio.h>
#include<stdlib.h>
int somme(int a ,int b);
void envoie (int resultat);

int somme(int a ,int b)
{
	int resultat;
	resultat = a+b;
	return(resultat);
}
void envoie (int resultat)
{
	FILE *monfichier;
	monfichier = fopen("resultat.txt","w");
	if(monfichier==NULL)
	{
		printf("erreur d'ouverture\n");
		exit(0);
	}
		fprintf(monfichier,"la somme est : %d\n",resultat);
		
		fclose(monfichier);
}
int main(int argc,char *argv[])
{
	int resultat;
	int a=atoi(argv[1]);
	int b=atoi(argv[3]);
	resultat = somme(a,b);
	envoie(resultat);
	return(0);
}
