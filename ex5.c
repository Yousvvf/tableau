#include <stdio.h>

int main()
{
    int tab[100];
    int nombre;
    int min;
    int i;

    printf("entrez le nombre d'element : ");
    scanf("%d", &nombre);

    for (i = 0; i < nombre; i++) 
    {
    printf("entrez l'element %d : ", i + 1);
    scanf("%d", &tab[i]);
    }

    min = tab[0];

    for (i = 1; i < nombre; i++) 
{
    if (tab[i] < min) 
    {
        min = tab[i];
    }
}

    printf("la valeur minimum est : %d \n", min);
    
    return 0;
}