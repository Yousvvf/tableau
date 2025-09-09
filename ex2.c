#include <stdio.h>

int main() 
{
    int n;
    int taille;
    
    printf("entrez une taille d'elements : ");
    scanf("%d", &taille);
    
    int tableau[100];
    
    for (n = 0; n < taille; n++)
    {
        printf("entrez l'element %d : ", n + 1);
        scanf("%d", &tableau[n]);
    }
    printf("les elements du tableau sont : \n");
    for (n = 0; n < taille; n++) 
    {
        printf("%d ", tableau[n]);
    }
    
    return 0;
}