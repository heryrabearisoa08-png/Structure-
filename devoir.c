#include<stdio.h>
#include<stdlib.h>
#include<string.h>//le nombre de ligne rehetra satria tonga any @ farany mbola natao +1
char trait[100][100];
char nom1[100][100];
char prenom1[100][100];
char adresse1[100][100];
char date_de_naissance1[100][100];
char niveau1[100][50];
typedef struct user
{
    char nom[50];
    char prenom[50];
    char dateDeNaissance[50];
    char Adresse[50];
    char niveau[50];
} users;
void choix(int *c);
void verification(int *c);
void affiche(users u,int i);
int ajouter(users k[100]);
void trie(users tableau[],users *pointe_tableau[]);//afaka atao par nom,par prenom,par adresse, le tableau fotsiny no soloina;
void maka(char *n,char *p,char *a,char *date,char *niv);
int compte_ligne();
void supprime_ligne(users tableau[],users *pointer[]);
void recherche(users tableau[]);
void modification(users tableau[],users *pointeur[]);
void choix_final(const char* argum,users tableau1[],users *pointeur1[]);
void choix_final(const char* argum,users tableau1[],users *pointeur1[])
{
    char safidy[50];
    int i=0;
    while(argum[i]!='\0')
    {
        safidy[i]=argum[i];
        i++;
    }
    if(strcmp(safidy,"trier")==0)
    {
        trie( tableau1, pointeur1);
    }
    if(strcmp(safidy,"modifier")==0)
    {
        modification(tableau1, pointeur1);
    }
    if(strcmp(safidy,"supprimer")==0)
    {
        supprime_ligne(tableau1, pointeur1);
    }
    if(strcmp(safidy,"rechercher")==0)
    {
        recherche(tableau1);
    }
    if(strcmp(safidy,"ajouter")==0)
    {
        ajouter(tableau1);
    }
    else
    {
        printf("Commande invalide!\n");
        printf("Veuillez consulter man_struct.txt pour plus d'information.\n");
        exit(0);
    }
}
void modification(users tableau[],users *pointeur[])
{
    int nombre_ligne;
    int i=0;
    int check_choix;
    char nom2[50];
    char prenom2[50];
    char check[50];
    char new_adressse[50];
    char new_niveau[50];
    nombre_ligne=compte_ligne();
    printf("Entrez le nom de la personne:\n");
    scanf("%s",nom2);
    printf("Entrez le prenom de la personne:\n");
    scanf("%s",prenom2);
    printf("Que souhaitez-vous modifiez?(reponse attendu: adresse ou niveau):");
    scanf("%s",check);
    for(i=0;i<nombre_ligne;i++)
    {
        pointeur[i]=&tableau[i];
    }
    i=0;
    if(strcmp(check,"adresse")==0)
    {
        printf("Entrez la nouvelle adresse:\n");
        scanf("%s",new_adressse);
        for(i=0;i<nombre_ligne;i++)
        {
            if((strcasecmp(pointeur[i]->nom,nom2)==0) && (strcasecmp(pointeur[i]->prenom,prenom2)==0))
            {
                strncpy(pointeur[i]->Adresse,new_adressse,50);
            }
            else
            {
                printf("Aucun nom et prenom de ce genre.\n");
            }
        }
    }
    i=0;
    if(strcmp(check,"niveau")==0)
    {
        printf("Entrez le nouveau niveau:\n");
        scanf("%s",new_niveau);
        for(i=0;i<nombre_ligne;i++)
        {
            if((strcasecmp(pointeur[i]->nom,nom2)==0) && (strcasecmp(pointeur[i]->prenom,prenom2)==0))
            {
                strncpy(pointeur[i]->niveau,new_niveau,50);
            }
            else
            {
                printf("Aucun nom et prenom de ce genre.\n");
            }
        }
    }
    else
    {
        printf("Choix Invalide!");
        exit(0);
    }

}
void recherche(users tableau[])
{
    int i=0;
    char search[50];
    int check_choix;
    int nombre_ligne;
    nombre_ligne=compte_ligne();
    printf("Quelle info connaissez vous sur la personne?\n");
    printf(" 1-nom\n 2-prenom\n 3-adresse\n 4-date de naissance 5-niveau\n");
    scanf("%d",&check_choix);
    printf("Entrez l'information:");
    scanf("%s",search);
    if(check_choix==1)
    {
        printf("Voici la liste des personnes possedant ce nom:\n");
        for(i=0;i<nombre_ligne;i++)
        {
            if(strcasecmp(tableau[i].nom,search)==0)
            {
                printf("%s %s %s %s %s\n",tableau[i].nom,tableau[i].prenom,tableau[i].Adresse,tableau[i].dateDeNaissance,tableau[i].niveau);
            }
            else
            {
                printf("Aucune personne ayant ce nom!");
            }
        }
    }
    i=0;
    if(check_choix==2)
    {
        printf("Voici la liste des personnes possedant ce prenom:\n");
        for(i=0;i<nombre_ligne;i++)
        {
            if(strcasecmp(tableau[i].prenom,search)==0)
            {
                printf("%s %s %s %s %s\n",tableau[i].nom,tableau[i].prenom,tableau[i].Adresse,tableau[i].dateDeNaissance,tableau[i].niveau);
            }
            else
            {
                printf("Aucune personne possedant ce prenom!");
            }
        }
    }
    i=0;
    if(check_choix==3)
    {
        printf("Voici la liste des personnes possedant cet adresse:\n");
        for(i=0;i<nombre_ligne;i++)
        {
            if(strcasecmp(tableau[i].Adresse,search)==0)
            {
                printf("%s %s %s %s %s\n",tableau[i].nom,tableau[i].prenom,tableau[i].Adresse,tableau[i].dateDeNaissance,tableau[i].niveau);
            }
            else
            {
                printf("Aucune personne possedant cet adresse!");
            }
        }
    }
    i=0;
    if(check_choix==4)
    {
        printf("Voici la liste des personnes possedant cette date de naissance:\n");
        for(i=0;i<nombre_ligne;i++)
        {
            if(strcasecmp(tableau[i].dateDeNaissance,search)==0)
            {
                printf("%s %s %s %s %s\n",tableau[i].nom,tableau[i].prenom,tableau[i].Adresse,tableau[i].dateDeNaissance,tableau[i].niveau);
            }
            else
            {
                printf("Aucune personne possedant cette date comme date de naissance!");
            }
        }
    }
    i=0;
    if(check_choix==5)
    {
        printf("Voici la liste des personnes ayant ce niveau:\n");
        for(i=0;i<nombre_ligne;i++)
        {
            if(strcasecmp(tableau[i].niveau,search)==0)
            {
                printf("%s %s %s %s %s\n",tableau[i].nom,tableau[i].prenom,tableau[i].Adresse,tableau[i].dateDeNaissance,tableau[i].niveau);
            }
            else
            {
                printf("Personne n'a ce niveau!");
            }
        }
    }
    else
    {
        printf("Choix invalide!");
    }
}
int compte_ligne()
{
    int i=0;
    FILE *listes;
    listes=fopen("liste.txt","r+");
    if(listes==NULL)
    {
        printf("Erreur d'ouverture.");
        exit(0);
    }
    while (fscanf(listes,"%s %s %s %s %s",nom1[i],prenom1[i],adresse1[i],date_de_naissance1[i],niveau1[i])==5)
    {
        i++;
    }
    return(i);
}
void trie(users tableau[],users *pointe_tableau[])
{
    int nombre_ligne=0;
    int i=0;
    int j=0;
    users *temp1;
    int check_choix;
    int check_write;
    nombre_ligne=compte_ligne();
    printf("Par quoi voulez vous trier:\n");
    printf(" 1-nom\n 2-prenom\n 3-niveau");
    scanf("%d",&check_choix);
    for(i=0;i<nombre_ligne;i++)
    {
        pointe_tableau[i]=&tableau[i];
    }
    i=0;
    if(check_choix==1)
    {
        for(i=0;i<nombre_ligne;i++)
        {
            for(j=i;j<nombre_ligne;j++)
            {
                if(strcmp(pointe_tableau[i]->nom,pointe_tableau[j]->nom)>0)
                {
                    temp1=pointe_tableau[i];
                    pointe_tableau[i]=pointe_tableau[j];
                    pointe_tableau[j]=temp1;
                }
            }
        }
    }
    i=0;
    j=0;
    if(check_choix==2)
    {
        for(i=0;i<nombre_ligne;i++)
        {
            for(j=i+1;j<nombre_ligne;j++)
            {
                if((strcmp(pointe_tableau[j]->prenom,pointe_tableau[i]->prenom))<0)
                {
                    temp1=pointe_tableau[i];
                    pointe_tableau[i]=pointe_tableau[j];
                    pointe_tableau[j]=temp1;
                }
            }
        }
    }
    i=0;
    j=0;
    if(check_choix==3)
    {
        for(i=0;i<nombre_ligne;i++)
        {
            for(j=i+1;j<nombre_ligne;j++)
            {
                if((strcmp(pointe_tableau[j]->niveau,pointe_tableau[i]->niveau))<0)
                {
                    temp1=pointe_tableau[i];
                    pointe_tableau[i]=pointe_tableau[j];
                    pointe_tableau[j]=temp1;
                }
            }
        }
    }
    else
    {
        printf("Choix invalide!");
        exit(0);
    }
    i=0;
    printf("Voulez vous creer un fichier pour mettre la trie dedans?:");
    printf("1-oui\n 2-non\n");
    scanf("%d",&check_write);
    i=0;
    if(check_write==1)
    {
        FILE *listes;
        listes=fopen("liste_trie.txt","w");
        if(listes==NULL)
        {
            printf("Erreur d'ouverture.");
            exit(0);
        }
        for(i=0;i<nombre_ligne;i++)
        {
            fprintf(listes,"%s %s %s %s %s\n",tableau[i].nom,tableau[i].prenom,tableau[i].Adresse,tableau[i].dateDeNaissance,tableau[i].niveau);
        }
        fclose(listes);
    }
    if(check_write==0)
    {
        j++;
    }
    else
    {
        printf("Choix Invalide!");
    }
}   
void choix(int *c)
{
    int choix1;
    printf("Voulez vous quitter? (1-oui ou 2-non)");
    scanf("%d",&choix1);
    *c=choix1;
}
void verification(int *c)
{
    int verif1;
    printf("Toute vos informations sont ils vraies? (1-oui ou 2-non)");
    scanf("%d",&verif1);
    *c=verif1;
}
void supprime_ligne(users tableau[],users *pointer[])
{
    int i=0;
    int h=0;
    int nombre_ligne=0;
    int checksearch;
    char nom2[50];
    char prenom2[50];
    users *temp;
    nombre_ligne=compte_ligne();
     for(i=0;i<nombre_ligne;i++)
    {
        pointer[i]=&tableau[i];
    }
    i=0;
    printf("Entrez le nom de la personne a supprimer:\n");
    scanf("%s",nom2);
    printf("Entrez le prenom de la personne a supprimer:\n");
    scanf("%s",prenom2);
    for(i=0;i<nombre_ligne;i++)
    {
        if((strcasecmp(nom2,pointer[i]->nom)==0) && (strcasecmp(prenom2,pointer[i]->prenom)==0))
        {
            for(h=i;h<nombre_ligne;h++)
            {
                pointer[h]=pointer[h+1];
            }
            nombre_ligne=nombre_ligne-1;
        }
        else
        {
            printf("Aucun nom et prenom correspondant!\n");
        }
    }
    i=0;
    FILE *listes;
    listes=fopen("liste.txt","w");
    if(listes==NULL)
    {
        printf("Erreur d'ouverture.");
        exit(0);
    }
    for(i=0;i<nombre_ligne;i++)
    {
        fprintf(listes,"%s %s %s %s %s\n",tableau[i].nom,tableau[i].prenom,tableau[i].Adresse,tableau[i].dateDeNaissance,tableau[i].niveau);
    }
    fclose(listes);
}
int ajouter(users k[100])
{
    int choixmodif;
    int nb2;
    int nb1;
    int verifmodif;
    nb1=compte_ligne();
    while (1)
   {
        FILE *listes;
        listes=fopen("liste.txt","a");
        if(listes==NULL)
        {
            printf("Erreur d'ouverture.");
            exit(0);
        }
        maka(k[nb1].nom,k[nb1].prenom,k[nb1].dateDeNaissance,k[nb1].Adresse,k[nb1].niveau);
        affiche(k[nb1],nb1);
        printf("==============================\n");
        verification(&verifmodif);
        if(verifmodif==1)
        {
            fprintf(listes,"%s %s %s %s %s\n",k[nb1].nom,k[nb1].prenom,k[nb1].dateDeNaissance,k[nb1].Adresse,k[nb1].niveau);
        }
        else
        {
            nb1--;
        }
        choix(&choixmodif);
        
        if(choixmodif==1)
        {
            break;
           // fclose(listes);
        }
        else
        {
            nb2++;
        }
        nb1++;
        fclose(listes);
    }
    return(nb1);
}
void maka(char *n,char *p,char *a,char *date,char *niv)
{
    printf("Nom: ");
    scanf("%s",n);
    printf("Prenom: ");
    scanf("%s",p);
    printf("Adresse: ");
    scanf("%s",a);
    printf("Date de naissance(jj/mm/aa): ");
    scanf("%s",date);
    printf("Niveau:");
    scanf("%s",niv);

}
void affiche(users u, int i)
{
    printf("============USER %d===========\n", i+1);
    printf("Nom:%s\n",u.nom);
    printf("Prenom:%s\n",u.prenom);
    printf("Date de naissance:%s\n",u.dateDeNaissance);
    printf("Adresse:%s\n",u.Adresse);
    printf("Niveau:%s\n",u.niveau);
}

int main(int argv,char *argc[50])
{
    users u[100];
    users *point[100];
    int i=0;
    int h=0;
    int nombre_ligne=0;
    choix_final(*argc,u,point);

    
}
