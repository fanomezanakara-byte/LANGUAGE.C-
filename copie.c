#include<stdio.h>
#include<stdlib.h>

int somme;
int a, b;

void affichage() 
{
    printf("veuiller saisir le 1 er nombre : ");
   
    scanf("%d", &a); 
    printf("veuiller saisir le 2 eme nombre : ");
    scanf("%d", &b);
}

void traiter() 
{
    FILE *P;
    P = fopen("somme.txt", "a");
    if (P == NULL)
    {
        printf("erreur le fichier n'existe pas ");
        exit(0);
    }
    else 
    {
        somme = (a + b);
        fprintf(P, "la somme est %d\n", somme);
    }
    fclose(P);
}

int main()
{ 
    
    affichage();
    traiter();
    return (0);
}
