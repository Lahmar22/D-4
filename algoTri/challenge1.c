#include <stdio.h>
#include <string.h>

// void echanger(int *a , int *b){
//     int tmp = *a;
//     *a = *b;
//     *b= tmp;
// }
struct personne{
    char nom[20];
    char prenom[20];
    int age;
};

void triBulle(struct personne p[],int taille){
    struct personne tmp;
    for (int i=0; i<taille -1 ; i++) {
        for (int j=0; j<taille-i-1; j++) {
            if (strcmp(p[j].nom, p[j + 1].nom) > 0) {
                tmp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = tmp;
            }
        }
    
    }
}

void Affichez(struct personne p[],int taille){
    printf("les personnes est : \n");
    for (int i=0; i<taille; i++) {
        printf("Nom    : %s \n",p[i].nom);
        printf("Prenom : %s \n",p[i].prenom);
        printf("Age    : %d \n",p[i].age);
    
    }

}

int main(){
    int taille = 3;
    struct personne p[taille];

    printf("entrez les information des personne : \n");
    for (int i=0; i<taille; i++) {
        printf("nom : ");
        scanf("%s",p[i].nom);
        printf("prenom : ");
        scanf("%s",p[i].prenom);
        printf("age : ");
        scanf("%d",&p[i].age);
    
    }

    Affichez(p, taille);

    printf("les personnes apres le tri bulle est : \n");
    triBulle(p, taille);
    Affichez(p, taille);



    

    return 0;

}

// Écrivez un programme C qui implémente l'algorithme de tri à bulles pour trier un tableau d'entiers. Affichez le tableau avant et après le tri.
