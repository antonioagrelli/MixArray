#include <stdio.h>

#define DIM 50
#define DIMMAX 100
int main (int argc, char * argv[])
{
	int a1[DIM];
	int a2[DIM];
	int atot[DIMMAX];
	int na1, na2;
	int i,j,h,tmp, current;
	
	/*PRENDO I VALORI*/
	scanf("%d %d", &na1, &na2);
	for(i=0; i <na1; i++)
		scanf("%d", &a1[i]);
	for(i=0; i <na2; i++)
		scanf("%d", &a2[i]);
	/*ORGANIZZO I VALORI DELLE SEQUENZE SEPARATAMENTE*/
	for(i = 0; i < na1; i++)
	{
		for(j = i + 1; j < na1; j++)
		{
			if(a1[j] < a1[i])
			{
				tmp = a1[i];
				a1[i] = a1[j];
				a1[j] = tmp;
			}
		}
	}
	for(i = 0; i < na2; i++)
	{
		for(j = i + 1; j < na2; j++)
		{
			if(a2[j] < a2[i])
			{
				tmp = a2[i];
				a2[i] = a2[j];
				a2[j] = tmp;
			}
		}
	}
	/*ASSEGNO ALL'ARRAY ATOT TUTTI I VALORI IN ORDINE CRESCENTE*/
	h = 0;
	i = 0;
	j = 0;
	while(i < na1 && j < na2)
	{
		if(a1[i]<a2[j])
		{
			atot[h] = a1[i];
			i++;
			h++;
		}
		else
		{
			atot[h] = a2[j];
			j++;
			h++;
		}
	}
	/*CONTINUO A DARE I VALORI NEL CASO UNA DELLE DUE SEQUENZE SIA FINITA*/
	if(i < na1)
	{
		while(i < na1)
		{
			atot[h] = a1[i];
			h++;
			i++;
		}
	}
	else if(j < na2)
	{
		while(j < na2)
		{
			atot[h] = a2[j];
			h++;
			j++;
		}
	}
	/*ELIMINO TUTTI I DOPPIONI*/
	current = atot[0];
	j = 1;
	
	for(i=1; i < na1+na2; i++)
	{
		if(atot[i] != current)
		{
			current = atot[i];
			atot[j] = atot[i];
			j++;
			
		}
	}
	/*dopo l'ultimo valore crescente ci sono altri valori ma non li stampo (potrei stamparli o levarli volendo)*/
	
	for(i = 0; i < j;i++)
	{
		printf("%d ", atot[i]);
	}
	printf("\n");
	return 0;
}