#include <stdio.h>

int main() 
{
    int tableau[100];
    int taille;

    printf("entrez nomber : ");
    scanf("%d", &taille);

    for (int i = 0; i < taille; i++) 
    {
        printf("nombre %d : ", i + 1);
        scanf("%d", &tableau[i]);
    }
    
    printf("resulte : \n");
    for (int i = 0; i < taille; i++) 
    {
        printf("%d \n", tableau[i]);
    }

    return 0;
}