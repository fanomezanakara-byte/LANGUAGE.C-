#include<stdio.h>
int main ()
{ 
 int i,j,L;
 printf("veuiller sasir la longueur du trinangle :");
 scanf("%d",&L);
 for (i = 1 ; i <= L ; i++)
 {
    for (j = 1 ; j <= L-i ; j++)
    {
      printf(" ");
    }
    for (j = 1 ; j <= ( 2 * i -1 ) ; j++)
    {
      if (i == L || j == 1 || j == (2*i-1))
      {
        printf("*");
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
