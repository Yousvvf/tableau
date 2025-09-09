#include <stdio.h>

int main() 
{
    int taille;
    int tableau[100];
    int somme = 0; 
    int i;

    printf("Entrez le nombre d'elements : ");
    scanf("%d", &taille);

    for (i = 0; i < taille; i++) 
    {
        printf("entrez l'element %d : ", i + 1);
        scanf("%d", &tableau[i]);
        somme += tableau[i];
    }

    printf("la somme est : %d\n", somme);

    return 0;
}
