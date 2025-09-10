#include <stdio.h>

void echanger(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int tab[], int debut, int fin){
    int pivot = tab[fin];
    int i= debut-1;

    for (int j=debut; j<fin; j++) {
        if (tab[j]<pivot) {
            i++;
            echanger(&tab[i], &tab[j]);
        }
    
    }

    echanger(&tab[i + 1], &tab[fin]);
    return i + 1;
}

void quickSort(int tab[], int debut, int fin) {
    if (debut < fin) {
        int posPivot = partition(tab, debut, fin);

        quickSort(tab, debut, posPivot - 1);
        quickSort(tab, posPivot + 1, fin);
    }
}

void afficher(int tableau[], int taille) {
    for (int i = 0; i < taille; i++) {
        printf("%d ", tableau[i]);
    }
    printf("\n");
}

int main() {
    int tableau[] = {10, 7, 8, 9, 1, 5};
    int taille = sizeof(tableau) / sizeof(tableau[0]);

    printf("Tableau avant tri : ");
    afficher(tableau, taille);

    quickSort(tableau, 0, taille - 1);

    printf("Tableau apres tri : ");
    afficher(tableau, taille);

    return 0;
}