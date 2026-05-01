#include<stdio.h>
int main ()
{ 
  int i,j,L;
  printf("veuiller sasir la longueur du coter du carrer : ");
  scanf("%d",&L);
  for (i=1;i<=L;i++)
  {
    for (j=1;j<=L;j++)
    {
      if (j==1 || j==L || i==L  || i==1)
      {
        printf("* ");
      }
      else
      {
        printf("  ");
      }
    }
    printf("\n");
   }
   return (0);
}
