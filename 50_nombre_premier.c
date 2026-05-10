#include<stdio.h>
#include<stdlib.h>
  int i,c,j,k,p,u,nb_de_V,ip;
  int *pointeur;
  int T[50];
  int nb;
  char mot[50][10];
  void traiter();//on ne met pas de variable car c'est declarer globalement
  void affichage();
  void resultat();
  int comptage();
  void triage();
  void ui();
void traiter()
{
  FILE *P;
  P=fopen ( "premier.txt","w");
  if (P==NULL)
  {
    printf("erreur le fichier n'exitse pas");
    exit(1);
  }
  else 
  {
    i=0;
    c=0;
    k=2;
      while(c<50)
      {
        nb=1;
        for (j=2;j<=k-1;j++)
        {
            if (k%j==0)
            {
              nb=0;
              break;
            }
        }
        if (nb==1)
        {
          T[c]=k;
          c++;
        }
          k++;
       }
       fprintf ( P ,"les 50 nombres premier sont :");
       for (i=0;i<50;i++)
       {
          fprintf( P , "%d\n",T[i]);
       }
       pointeur=&T[0];
    }
    fclose(P);
}
void affichage ()
{
    p=1;
    for (i=0;i<50;i++)
    {
      if ((p+i)%3 ==0 )
      {
        printf(" ligne %d-   %d\n ", p+1, *(pointeur + i));
      }
      p++;
    }
}
void resultat()
{
  pointeur=&T[0];
  FILE *P;
  P=fopen ( "premier.txt","a");
  for (u=0;u<50;u++)
  {
     sprintf( mot[u] ,"%d",*(pointeur + u));
  }
    for (i=0;i<50;i++)
    {
      j=0;
      while (mot[i][j] != '\0')
      {
        if (mot[i][j]=='5')
        {
         mot[i][j] = 'V';
        }
          j++;
      }
    }
    fprintf ( P ,"\n");
     fprintf ( P ,"les nombres 5  changer en V  sont :");
    for (u=0;u<50;u++)
    {
         fprintf( P , "%s\n", mot[u]);
    }
    
   fclose (P); 
} 
int comptage()
{
   nb_de_V=0;
  pointeur=&T[0];
  FILE *P;
  P=fopen ( "premier.txt","a");
  for (u=0;u<50;u++)
  {
     sprintf( mot[u] ,"%d",*(pointeur + u));
  }
    for (i=0;i<50;i++)
    {
      j=0;
      while (mot[i][j] != '\0')
      {
        if (mot[i][j]=='5')
        {
         mot[i][j] = 'V';
         nb_de_V++;
        }
          j++;
      }
     }
      return (nb_de_V);
      fclose (P); 
}
void ui()
{
  FILE *P;
  P=fopen ( "premier.txt","a");
  ip=comptage();
  fprintf(P,"\n");
  fprintf(P , "le nombre de V est :  %d\n " , ip);
  fclose (P);
}
void triage()
{
  FILE *P;
  P=fopen ( "premier.txt","a");
  fprintf( P ,"\n" );
  fprintf( P , "les nombres trier par ordre decroissant sont : ");
  for (u=50;u>=0;u--)
  {
   fprintf( P ,"%s\n",mot [u]); 
  } 
  fclose (P);
}
int main ()
{
  traiter();
  affichage();
  resultat();
  ui();
  triage();
  return (0);
}
  
       
        
          
          
