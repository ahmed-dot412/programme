/*VARIABLE
	i,j,longueurnom,longueurprenom:entiers
	somme,moyene,temp1,min,max:réels
	tab:liste
	temp2:caractère
	nom,prenom,matière:chaine de caractère
DEBUT
	AFFICHER"entrer votre nom"
	LIRE(nom)
	AFFICHER"entrer votre prenom"
	LIRE(prenom)
	i prend la valeur de 0
	TANT_QUE(nom[i] != '\0')
		longueur->longueur+1
		i->i+1
	FIN_TANT_QUE
	i prend la valeur de 0
	TANT_QUE(prenom[i] != '\0')
		longueurprenom->longueurprenom+1
		i->i+1
	FIN_TANT_QUE
	AFFICHER"votre nom à "
	AFFICHER longueurnom
	AFFICHER"votre prenom à"
	AFFICHER longueurprenom
	somme prend la valeur de 0
	POUR(j ALLANT DE 0 À 9)
		AFFICHER"entrer votre note"
		LIRE(tab[j])
		somme=somme+tab[j]
		SI(j=0)
			min prend la valeur de tab[j]
			max prend la valeur de tab[j]
		SINON
			SI(tab[j]<min)
				min prend la valeur de tab[j]
			SI(tab[j]>max)
				max prend la valeur de tab[j]
		FIN_SI
	POUR(I ALLANT DE 0 À 8)
		POUR(j ALLANT DE 0 À 8-i)
			SI(tab[j]>tab[j+1])
				temp1 prend la valeur de tab[j]
				tab[j] prend la valeur de tab[j+1]
				tab[j+1] prend la valeur de temp1
				
				temp2 prend la valeur de matière[j]
				matière[j] prend la valeur de matière[j+1]
				matière[l+1] prend la valeur de temp2
			FIN_SI
		FIN_POUR
	FIN_POUR
	moyenne prend la valeur de somme/9
	AFFICHER"la somme est"
	AFFICHER somme
	AFFICHER"la moyenne est"
	AFFICHER moyenne
	AFFICHER"note min"
	AFFICHER min
	AFFICHER"note max"
	AFFICHER max
	AFFICHER"Note trier"
	POUR(j ALLANT DE 0 À 9)
	AFFICHER tab[j]
FIN
*/
#include<stdio.h>
int main()
{
	char nom[50];
	char prenom[50];
	int i=0,j=0,longueurnom=0,longueurprenom=0;
	char *matière[]={"math","pc","mlg","frs","eps","philo","svt","ang","hg",'\0'};
	char *temp2;
	float somme=0,temp1,moyenne,tab[9],min,max;
	
	printf("entrer votre nom\n");
	scanf("%s",nom);
	printf("entrer votre prenom\n");
	scanf("%s",prenom);
	i=0;
	while (nom[i] != '\0')
	{
		longueurnom++;
		i++;
	}
	i=0;
	while (prenom[i] != '\0')
	{
		longueurprenom++;
		i++;
	}
	printf("votre nom a %d caractères.\n",longueurnom);
	printf("votre prenom a %d caractères.\n",longueurprenom);
	
	somme=0;
	for(j=0;j<9;j++)
	{
		printf("entrer la note pour %s :\n",matière[j]);
		scanf("%f",&tab[j]);
		somme=somme+tab[j];	
		if(j==0)
		{
			min=tab[j];
			max=tab[j];
		}
		else
		{
			if (tab[j]<min)
			{
				min=tab[j];
			}
			else if(tab[j]>max)
			{
				max=tab[j];
			}
		}
	}
	for(i=0;i<8;i++)
	{
		for(j=0;j<8-i;j++)
		{
			if(tab[j]>tab[j+1])
			{
				temp1=tab[j];
				tab[j]=tab[j+1];
				tab[j+1]=temp1;
				
				temp2=matière[j];
				matière[j]=matière[j+1];
				matière[j+1]=temp2;
			}
		}
	}
	moyenne=somme/9;
	
	printf("la somme total est :%f\n",somme);
	printf("la moyenne est :%f\n",moyenne);
	printf("note max est :%f\n",max);
	printf("note min est :%f\n",min);
	printf("note trier:\n");
	for(j=0;j<9;j++)
	{
		printf("%s: %.2f\n",matière[j],tab[j]);
	}
	return(0);
}
