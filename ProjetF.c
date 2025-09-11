#include <stdio.h>
#include <string.h>
typedef struct 
{
    int jj;
    int mm;
    int aa;
}Date;

typedef struct{
    int idAvion;
    char modele [15];
    int capacite;           
    char statut [20];
    Date Entree;
} infoAvions;

typedef struct{
    char nom[30];
    infoAvions avion[100];
    int nbAvions ;
} AeroPort;
int choix;
int id, i,n;
AeroPort aeroname ,av;

int MainMenu (){
printf("=======Menu Principal=======\n");
printf("1-Afficher la liste des avions\n");
printf("2-Ajouter un avion\n");
printf("3-Modifier un avion\n");
printf("4-Supprimer un avion\n");
printf("5-Rechercher un avion par id \n");
printf("6-Rechercher un avion par par modele\n");
printf("7-Statistique\n");
printf("8-Trier les avions par capacite\n");
printf("9-Trier les avions par modele\n");
printf("0-Quitter Le Proramme\n");
printf("veuillez choisier \n");
scanf("%d",&choix);
return choix;
}

void ajouteAeroport(){

printf("veuillez saisir le nom de l'aeroport : ");
scanf(" %[^\n]s", aeroname.nom);

}

void ajouteAvion(){

    printf("binvenue a aeroport : %s \n",aeroname.nom);
    id = 1;
  
    printf("saisir le nombre d'avion :");
    scanf("%d",&n);


    for(i=0; i<n; i++){ 
    av.avion[i].idAvion = id++;
    printf("Nouveau Modele :");
    scanf(" %[^\n]s",av.avion[i].modele);

    printf("capacite :"); 
    scanf("%d",&av.avion[i].capacite);

    printf("statut Disponible, En maintenance, En vol :");
    scanf(" %[^\n]s",av.avion[i].statut);

    printf("Date entree : ");
    scanf("%d %d %d",&av.avion[i].Entree.mm, &av.avion[i].Entree.jj,&av.avion[i].Entree.aa);

    }
    av.nbAvions += n;
 
}

   
void ModifierAvion(){
    int idmodif=0;

    printf("veuillez saisir id pour modifier :");
    scanf("%d",&idmodif);
    
    for ( i = 0; i < av.nbAvions ; i++) {

       if(av.avion[i].idAvion == idmodif){
         printf("Nouveau Modele :");
    scanf(" %[^\n]s",av.avion[i].modele);

    printf("nouvelle capacite :"); 
    scanf("%d",&av.avion[i].capacite);

    printf("statut Disponible, En maintenance, En vol :");
    scanf(" %[^\n]s",av.avion[i].statut);

    printf("Nouvelle Date entree : ");
    scanf("%d %d %d ",&av.avion[i].Entree.mm, &av.avion[i].Entree.jj,&av.avion[i].Entree.aa);
       }printf("Aucun avion avec id %d",idmodif);
       break;
    }
    
    
}

void afficheAvions (){

    if(av.nbAvions <= 0){ 
    printf("\nPas d'avions\n");
    }
for (int i = 0; i < av.nbAvions ; i++)
{
    printf("Avion %d\n\n",i+1);
    printf("IdAvion : %d\n",av.avion[i].idAvion);
    printf("Modele : %s\n",av.avion[i].modele);
    printf("Capacite : %d\n",av.avion[i].capacite);
    printf("Statut : %s\n",av.avion[i].statut);
    printf("Date : %d-%d-%d\n",av.avion[i].Entree.mm,av.avion[i].Entree.jj,av.avion[i].Entree.aa);
    printf("\n");
}

}

void BackMenu(){
   printf("veuillez entrer 1 pour retour Menu :");
   scanf("%d",&choix);
   if(choix == 1){
    MainMenu();
   }
}
void switchMenu() {
    do{ 
switch (choix)
{
case 1:
    afficheAvions();
    BackMenu();
    break;
case 2:
    ajouteAvion();
    BackMenu();
    break;
case 3:
    ModifierAvion();
    BackMenu();
    break;

default:
printf("s'il vous plait ! veuillez choisier entre 0 et 9 :");
scanf("%d",&choix);
    break;
}
}while (choix != 0);
}

int main(){
ajouteAeroport();
MainMenu();
switchMenu();

return 0;
}