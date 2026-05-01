#include<stdio.h>
int main ()
{
  int i,j,L;
  printf("veuiller sasir la taille du triangle : " );
  scanf("%d",&L);
  for (i=1;i<=L;i++)
  {
    for (j=1;j<=(2*i-1);j++)
    {
      if (  j==1 || j==2*i-1)
      {
        printf("1");
      }
      else 
      {
        printf(" ");
      }
    } 
    printf("\n");
  }
   return (0);
}

