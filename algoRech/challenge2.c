#include <stdio.h>

void tribulle(int tab[], int taille){
    for (int i=0; i<taille-1; i++) {
        for (int j=0; j<taille-i-1; j++) {
            if (tab[j]>tab[j+1]) {
                int tmp=tab[j];
                tab[j]=tab[j+1];
                tab[j+1]=tmp;
            }
        
        }
    
    }
}

int rechercherBinaire(int tab[],int nombre, int taille){
    int complexite=0;
    int debut = 0, fin = taille - 1;
    while (debut<=fin) {
        complexite++;
        int milieu = (debut + fin) / 2;
        if (tab[milieu] == nombre) {
            printf("Comparaisons effectuées : %d\n", complexite);
            return milieu;
        }
        else if (nombre < tab[milieu]) {
            fin = milieu - 1; 
        }
        else {
            debut = milieu + 1; 
        }
    
    }
    printf("Comparaisons effectuées : %d\n", complexite);
    return -1;     
}



int main(){
    int taille =7;
    int tab[]={1,2,3,4,5,6,7} ;
    int nombre ;

    //tribulle(tab, taille);
    printf("entrez le numero pour rechercher dans le tableau : ");
    scanf("%d",&nombre);

    int pos = rechercherBinaire(tab, nombre,taille);
    if (pos!=-1) {
        printf("Valeur %d trouvée à la position %d\n", nombre, pos);
    
    }else {
        printf("Valeur %d non trouvée\n",nombre);
    }



    return 0;
}


// Écrivez un programme C qui implémente l'algorithme de recherche binaire pour trouver un élément dans un tableau d'entiers trié. 
// Affichez l'index de l'élément recherché ou un message indiquant que l'élément n'est pas trouvé.