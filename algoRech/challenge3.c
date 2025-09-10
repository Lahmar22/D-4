#include <stdio.h>

int rechercherLineaireMin(int tab[], int taille){
    //int complexite=0;
    int min=tab[0];
    for (int i=0; i<taille; i++) {
       // complexite++;
        if (tab[i]<min) {
            min=tab[i];
            //printf("Comparaisons effectuées : %d\n", complexite);
            return i;
        }
    
    }
    //printf("Comparaisons effectuées : %d\n", complexite);
    return -1;     
}

int main(){
    int taille =7;
    int tab[]={1,2,3,4,5,6,7} ;
    // int nombre ;
    // printf("entrez le numero pour rechercher dans le tableau : ");
    // scanf("%d",&nombre);

    int pos = rechercherLineaireMin(tab ,taille);
    if (pos!=-1) {
        printf("Valeur %d trouvée à la position \n",  pos);
    
    }else {
        printf("Valeur  non trouvée\n");
    }



    return 0;
}


// Écrivez un programme C qui utilise une recherche linéaire pour trouver le minimum dans un tableau d'entiers. 
// Affichez la valeur minimale et son index.