#include<stdio.h>
#include<stdlib.h>
   int a,b;
   char p;
   int  c;
   float z;
int addition ()
{
  return (a+b);
}
int moins ()
{
  return (a-b);
}
int fois ()
{
  return (a*b);
}
float divisions ()
{
   return (a/b);
}
void traiter ( int nb , char *nbs[])
{
  if ( nb != 4 )
  {
    printf("erreur veuiller faire : ./somme a [option] b\n ");
    printf("[option]= + , - , * /\n ");
  }
  else if (nb == 4)
  {
    a = atoi(nbs[1]);
    p = (*nbs[2]);
    b = atoi (nbs [3]);
    if (p=='+')
    {
      c=addition(a,b);
      printf("resultat : %d\n ",c);
    }
    else if (p=='x')
    {
      c=fois(a,b);
      printf("resultat : %d\n",c);
    }
    else if (p=='-')
    {
      c=moins(a,b);
      printf("resultat : %d\n ",c);
    }
    else if (p=='/')
    {
       z=divisions(a,b);
       printf("resultat : %f\n ",z);
    }
  }
}
int main (int nb , char *nbs[])
{
 traiter(nb ,nbs);
 return (0);
}
  
  
