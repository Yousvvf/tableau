#include <stdio.h>

int main()
{
    int tab[100];
    int nombre;
    int max;
    int i;

    printf("entrez le nombre d'element : ");
    scanf("%d", &nombre);

    for (i = 0; i < nombre; i++) 
    {
    printf("entrez l'element %d : ", i + 1);
    scanf("%d", &tab[i]);
    }

    max = tab[0];

    for (i = 1; i < nombre; i++) 
{
    if (tab[i] > max) 
    {
        max = tab[i];
    }
}

    printf("la valeur max est : %d \n", max);
    
    return 0;
}