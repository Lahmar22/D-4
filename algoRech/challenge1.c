#include <stdio.h>

int rechercherLineaire(int tab[],int nombre, int taille){
    int complexite=0;
    for (int i=0; i<taille; i++) {
        complexite++;
        if (tab[i]==nombre) {
            printf("Comparaisons effectuées : %d\n", complexite);
            return i;
        }
    
    }
    printf("Comparaisons effectuées : %d\n", complexite);
    return -1;     
}

int main(){
    int taille =7;
    int tab[]={1,2,3,4,5,6,7} ;
    int nombre ;
    printf("entrez le numero pour rechercher dans le tableau : ");
    scanf("%d",&nombre);

    int pos = rechercherLineaire(tab, nombre,taille);
    if (pos!=-1) {
        printf("Valeur %d trouvée à la position %d\n", nombre, pos);
    
    }else {
        printf("Valeur %d non trouvée\n",nombre);
    }



    return 0;
}