#include <stdio.h>

int main()
{
    int tab[100];
    int taille, facteur;
    int i;

    printf("entrez nombre : ");
    scanf("%d", &taille);
    
    for (i = 0; i < taille; i++) 
    {
    printf("entrez l'element %d : ", i + 1);
    scanf("%d", &tab[i]);
    }

    printf("entrez le facteur de multiplication : ");
    scanf("%d", &facteur);

    for (i = 0; i < taille; i++) 
    {
        tab[i] = tab[i] * facteur;
    }

    printf("\ntableau après multiplication :\n");

    for (i = 0; i < taille; i++) 
    {
    printf("element %d : %d\n", i + 1, tab[i]);
    }
    
    return 0;

}