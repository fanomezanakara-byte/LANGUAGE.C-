#include<stdio.h>
#include<stdlib.h>
  struct etudiants 
  {
      char Nom [50];
      char Prenom [100];
      char date[20];
      char niveau[10]; 
      char adresse [100];
  };
      int i,n,x,j;
      struct etudiants U[1000] ;
      struct etudiants tmps;
       char nom_chercher[50];
       int trouve = 0; 
       int k;
       int identiques;
      void affichage ()
      {   
          printf ("veuiller enter le nombre d'etudiants de l'universiter : ");
          scanf  ("%d",&n);
            for (i=0;i<n;i++)
            { 
                printf ("\n");
                printf ("veuiller enter le nom de l'etudiant N°%d : ",i+1);
                scanf  (" %[^\n]",U[i].Nom);
                printf ("\nveuiller enter le prenom de l'etudiant N°%d : ",i+1);
                scanf  (" %[^\n]",U[i].Prenom);
                printf ("\nveuiller enter la date de naissance  de l'etudiant N°%d (ex : 29/06/2009 sans esapce) : " ,i+1);
                scanf  (" %[^\n]",U[i].date);
                printf ("\nveuiller sasir votre niveau (ex : L3) : ");
                scanf  (" %[^\n]",U[i].niveau);
                printf ("\nveuiller saisir le fokotany dans vous habiter : ");
                scanf  (" %[^\n]",U[i].adresse);
                printf ("\n"); 
            }
      }
      
      void resultat ()
      {
          FILE *P;
          P=fopen ( "liste etudiants" , "a" );
          if ( P==NULL )
          {
              printf("erreur pas encore de ficher a sauvegarder\n ");
              exit (1);
          } 
          else 
          {
              for (i=0;i<n;i++)
              {
                  fprintf ( P , " ------etudiant N°%d--------- : ",i+1);
                  fprintf (P , "\n");
                  fprintf ( P , "-NOM : %s\n" ,U[i].Nom );
                  fprintf ( P , "-PRENOM : %s\n" ,U[i].Prenom);
                  fprintf ( P , "-DATE de NAISSANCE : %s\n" ,U[i].date);
                  fprintf ( P , "-ADRESSE : %s\n" ,U[i].adresse);
                  fprintf ( P , "-NIVEAU : %s\n" ,U[i].niveau);
                  fprintf (P , "\n");
                  fprintf (P , "\n");
              }
          }
            fclose ( P );   
       }  
       
       void triage ()
       {
           FILE *P;
           P=fopen ( "liste etudiants" , "a" );
           printf ("\n");
           printf ("vous vouler le trier par NOM ou par date de naissance (1/2)  : " );
           scanf  ("%d",&x);
           if ( x != 1 && x != 2 )
           {
              printf ("erreur celle veuiller choisir entre 1 ou 2 ");
              exit (1);
           }
           else if ( x==1 )
           {
              for (i=0;i<=n-1;i++)
              {
                  for (j=i+1;j<n;j++)
                  {
                     if (U[i].Nom[0] > U[j].Nom[0] )
                     {
                        tmps = U[i];
                        U[i] = U[j];
                        U[j] = tmps;
                     } 
                  }  
              }
                fprintf (P , "\n");
                fprintf ( P , "*******LISTE DES ETUDIANTS TRIER PAR ORDRE ALPHABETIQUES******** \n");     
                 for (i=0;i<n;i++)
                 {                          
                    fprintf ( P , " ------etudiant N°%d--------- : ",i+1);
                    fprintf (P , "\n");
                    fprintf ( P , "-NOM : %s\n" ,U[i].Nom );
                    fprintf ( P , "-PRENOM : %s\n" ,U[i].Prenom);
                    fprintf ( P , "-DATE de NAISSANCE : %s\n" ,U[i].date);
                    fprintf ( P , "-NIVEAU : %s\n" ,U[i].niveau);
                    fprintf ( P , "-ADRESSE : %s\n" ,U[i].adresse);
                    fprintf (P , "\n");
                  }
              }
            else if ( x==2 )
            {   
                for (i=0;i<=n-1;i++)
                {
                   for (j=i+1;j<n;j++)
                   {
                      if (( 2026 - atof (&U[i].date[6])) >= (2026 - atof (&U[j].date[6])))
                      {
                          tmps = U[i];
                          U[i] = U[j];
                          U[j] = tmps;
                      }     
                   }
                }
                  fprintf (P , "\n");
                  fprintf ( P , " ********LISTE DES ETUDIANTS TRIER PAR DATE DE NAISSANCE****** \n"); 
                  for (i=0;i<n;i++)
                  {
                                                
                    fprintf ( P , " ------etudiant N°%d--------- : ",i+1);
                    fprintf (P , "\n");
                    fprintf ( P , "-NOM : %s\n" ,U[i].Nom );
                    fprintf ( P , "-PRENOM : %s\n" ,U[i].Prenom);
                    fprintf ( P , "-DATE de NAISSANCE : %s\n" ,U[i].date);
                    fprintf ( P , "-NIVEAU : %s\n" ,U[i].niveau);
                    fprintf ( P , "-ADRESSE : %s\n" ,U[i].adresse);
                    fprintf (P , "\n");                    
                  }
            }
              fclose ( P );
         }
        void niveau_eleves_L1 ()
        {
            FILE *V;
            V = fopen ( "Liste_etudiants_L1" , "w" );
            fprintf ( V , "=====Listes_etudiants_L1=====\n" ); 
            for (i=0;i<n;i++)  
            {
                if ( U[i].niveau[0] == 'L' &&  U[i].niveau[1] == '1' )
                {
                    fprintf ( V , " ------etudiant N°%d--------- : ",i+1);
                    fprintf ( V , "\n");
                    fprintf ( V , "-NOM : %s\n" ,U[i].Nom );
                    fprintf ( V , "-PRENOM : %s\n" ,U[i].Prenom);
                    fprintf ( V , "-DATE de NAISSANCE : %s\n" ,U[i].date);
                    fprintf ( V , "-ADRESSE : %s\n" ,U[i].adresse);
                    fprintf ( V , "\n");                    
                }
            }
              fclose ( V );
        }
        void niveau_eleves_L2 ()
        {
            FILE *W;
            W = fopen ( "Liste_etudiants_L2" , "w" );
            fprintf ( W , "=====Listes_etudiants_L2=====\n" ); 
            for (i=0;i<n;i++)  
            {
                if ( U[i].niveau[0] == 'L' &&  U[i].niveau[1] == '2' )
                {
                    fprintf ( W , " ------etudiant N°%d--------- : ",i+1);
                    fprintf ( W , "\n");
                    fprintf ( W , "-NOM : %s\n" ,U[i].Nom );
                    fprintf ( W , "-PRENOM : %s\n" ,U[i].Prenom);
                    fprintf ( W , "-DATE de NAISSANCE : %s\n" ,U[i].date);
                    fprintf ( W , "-ADRESSE : %s\n" ,U[i].adresse);
                    fprintf ( W , "\n");                    
                }
            }
              fclose ( W );
        }
        void niveau_eleves_L3 ()
        {
            FILE *Z;
            Z = fopen ( "Liste_etudiants_L3" , "w" );
            fprintf ( Z , "=====Listes_etudiants_L3=====\n" ); 
            for (i=0;i<n;i++)  
            {
                if ( U[i].niveau[0] == 'L' &&  U[i].niveau[1] == '3' )
                {
                    fprintf ( Z , " ------etudiant N°%d--------- : ",i+1);
                    fprintf ( Z , "\n");
                    fprintf ( Z , "-NOM : %s\n" ,U[i].Nom );
                    fprintf ( Z , "-PRENOM : %s\n" ,U[i].Prenom);
                    fprintf ( Z , "-DATE de NAISSANCE : %s\n" ,U[i].date);
                    fprintf ( Z , "-ADRESSE : %s\n" ,U[i].adresse);
                    fprintf ( Z , "\n");                    
                }
            }
              fclose ( Z );
        } 
         void niveau_eleves_M1 ()
         {
            FILE *A;
            A = fopen ( "Liste_etudiants_M1" , "w" );
            fprintf ( A , "=====Listes_etudiants_M1=====\n" ); 
            for (i=0;i<n;i++)  
            {
                if ( U[i].niveau[0] == 'M' &&  U[i].niveau[1] == '1' )
                {
                    fprintf ( A , " ------etudiant N°%d--------- : ",i+1);
                    fprintf ( A , "\n");
                    fprintf ( A , "-NOM : %s\n" ,U[i].Nom );
                    fprintf ( A , "-PRENOM : %s\n" ,U[i].Prenom);
                    fprintf ( A , "-DATE de NAISSANCE : %s\n" ,U[i].date);
                    fprintf ( A , "-ADRESSE : %s\n" ,U[i].adresse);
                    fprintf ( A , "\n");                    
                }
            }
              fclose ( A );
        } 
         void niveau_eleves_M2 ()
         {
            FILE *B;
            B = fopen ( "Liste_etudiants_M2" , "w" );
            fprintf ( B , "=====Listes_etudiants_M2=====\n" ); 
            for (i=0;i<n;i++)  
            {
                if ( U[i].niveau[0] == 'M' &&  U[i].niveau[1] == '2' )
                {
                    fprintf ( B , " ------etudiant N°%d--------- : ",i+1);
                    fprintf ( B , "\n");
                    fprintf ( B , "-NOM : %s\n" ,U[i].Nom );
                    fprintf ( B , "-PRENOM : %s\n" ,U[i].Prenom);
                    fprintf ( B , "-DATE de NAISSANCE : %s\n" ,U[i].date);
                    fprintf ( B , "-ADRESSE : %s\n" ,U[i].adresse);
                    fprintf ( B , "\n");                    
                }
            }
              fclose ( B );
        } 
         void niveau_eleves_D1 ()
         {
            FILE *C;
            C = fopen ( "Liste_etudiants_D1" , "w" );
            fprintf ( C , "=====Listes_etudiants_D1=====\n" ); 
            for (i=0;i<n;i++)  
            {
                if ( U[i].niveau[0] == 'D' &&  U[i].niveau[1] == '1' )
                {
                    fprintf ( C , " ------etudiant N°%d--------- : ",i+1);
                    fprintf ( C , "\n");
                    fprintf ( C , "-NOM : %s\n" ,U[i].Nom );
                    fprintf ( C , "-PRENOM : %s\n" ,U[i].Prenom);
                    fprintf ( C , "-DATE de NAISSANCE : %s\n" ,U[i].date);
                    fprintf ( C , "-ADRESSE : %s\n" ,U[i].adresse);
                    fprintf ( C , "\n");                    
                }
            }
              fclose ( C );
        } 
        void niveau_eleves_D2 ()
         {
            FILE *D;
            D = fopen ( "Liste_etudiants_D2" , "w" );
            fprintf ( D , "=====Listes_etudiants_D2=====\n" ); 
            for (i=0;i<n;i++)  
            {
                if ( U[i].niveau[0] == 'D' &&  U[i].niveau[1] == '2' )
                {
                    fprintf ( D , " ------etudiant N°%d--------- : ",i+1);
                    fprintf ( D , "\n");
                    fprintf ( D , "-NOM : %s\n" ,U[i].Nom );
                    fprintf ( D , "-PRENOM : %s\n" ,U[i].Prenom);
                    fprintf ( D , "-DATE de NAISSANCE : %s\n" ,U[i].date);
                    fprintf ( D , "-ADRESSE : %s\n" ,U[i].adresse);
                    fprintf ( D , "\n");                    
                }
            }
              fclose ( D );
        } 
        
    void recherche_nom ()
    {
    printf("veuiller sasir le Nom de la persone a chercher : ");
    scanf(" %[^\n]", nom_chercher);

    for (i = 0; i < n; i++)
    {
        identiques = 1; 
        k = 0;
        while (nom_chercher[k] != '\0' || U[i].Nom[k] != '\0')
        {
            if (nom_chercher[k] != U[i].Nom[k])
            {
                identiques = 0;
                break;     
            }
            k++;
        }

        if (identiques == 1)
        {
            printf ("\n"); 
            printf("\n*****etudiants******\n");
            printf("-NOM : %s\n", U[i].Nom);
            printf("-PRENOM : %s\n", U[i].Prenom);
            printf("-DATE de NAISSANCE : %s\n", U[i].date);
            printf("-NIVEAU : %s\n", U[i].niveau);
            printf("-ADRESSE : %s\n", U[i].adresse);
            printf("\n");
            trouve = 1; 
        }
    }
    if (trouve == 0)
    {
        printf("aucun nom n'a ete trouver veuiller ressayer a nouveau\n");
        exit (1);
    }
 }
int main ()
{
   affichage ();
   resultat ();
   triage ();
   niveau_eleves_L1 ();
   niveau_eleves_L2 ();
   niveau_eleves_L3 ();
   niveau_eleves_M1 ();
   niveau_eleves_M2 ();
   niveau_eleves_D1 ();
   niveau_eleves_D2 ();
   recherche_nom ();
  return (0);
}
