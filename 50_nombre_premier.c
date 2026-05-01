#include<stdio.h>
#include<stdlib.h>
int i,j,k,c,p,r,w;
int nb;
char T[50][5];
void traiter () // on ne met pas de variable car c'est declarer globalement
{
  FILE *P;
  P=fopen ( "nb_premier.txt" , "w");
  k=2;
  c=0;
  while (c<50)
  {
    nb = 1;
    for (j=2;j<=k-1;j++)
    {
      if (k%j == 0)
      {
        nb=0;
        break;
      }
    }
   if (nb == 1)
   {  
        sprintf( T[c], "%d" , k); 
        c++;
   }
    k++;
   }
      p = 1;
      r = 0;
      w = 0;
    for (i = 0; i < 50; i++) 
    {
        char *ptr = T[i]; 
        
        while (*ptr != '\0') 
        {
            if (*ptr == '5') 
            {
                *ptr = 'V';
                r++;
            }
            else 
            {
              w++;
            }
            ptr++; 
        }
        fprintf(P, "%s\n", T[i]);
        if ((p + i) % 3 == 0) 
        {
            printf("Ligne %d : %s\n", p + i, T[i]);
        }
    }
    fprintf(P, "le nombre de V dans ses chiffes est : %d\n ", r);
    fprintf(P, "le nombre de chiffres dans ses chiffes est : %d\n ", w);
    fprintf(P, "\n");
    fclose (P);
}
int main ()
{
  traiter ();
  return (0);
}
    
