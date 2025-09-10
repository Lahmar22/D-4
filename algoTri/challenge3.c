#include <stdio.h>

void echanger(int *a, int *b){
    int tmp = *a;
    *a = *b;
    *b=tmp;

}

void triSelection(int tab[],int taille){
    for (int i =0; i<taille-1; i++) {
        int minInx = i;
        for (int j=i+1; j<taille; j++) {
            if (tab[j]<tab[minInx]) {
               minInx = j;
            
            }
        
        }
        echanger(&tab[minInx], &tab[i]);
    }
}


void Affichez(int tab[], int taille){
    for (int i=0; i<taille; i++) {
        printf("tab[%d] = %d \n",i,tab[i]);
    
    }
}

int main(){
    int taille = 5;
    int tab[]={6,8,3,5,1};
    printf("le tableau avant le tri \n");
    Affichez(tab, taille);

    triSelection(tab, taille);
    printf("le tableau apres le tri \n");
    Affichez(tab, taille);

}






// Écrivez un programme C qui implémente l'algorithme de tri par sélection pour trier un tableau d'entiers.
//  Affichez le tableau avant et après le tri.