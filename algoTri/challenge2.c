#include <stdio.h>

// void echanger(int *a, int *b){
//     int tmp =*a;
//     *a=*b;
//     *b=tmp;
// }

void triInsertion(int tab[],int taille){
    for (int i=1; i<taille ; i++) {
        int tmp = tab[i];
        int j=i-1;

        while (tmp<tab[j]&& j>=0) {
            tab[j+1]=tab[j];
            j--;
        
        }
        tab[j+1]=tmp;
    
    }

    
}

void Affichez(int tab[],int taille){
    for (int i=0; i<taille; i++) {
        printf("tab[%d] = %d \n",i,tab[i]);
    
    }
}

int main(){
    int taille = 9;
    int tab[]={8,9,1,2,7,4,6,3,5};

    printf("le tableau avant le tri : \n");
    Affichez(tab, taille);

    triInsertion(tab, taille);

    printf("le tableau apres le tri : \n");
    Affichez(tab, taille);  


}



//Écrivez un programme C qui implémente l'algorithme de tri par insertion pour trier un tableau d'entiers. Affichez le tableau avant et après le tri.