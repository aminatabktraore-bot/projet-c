#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char nom[50];
    int age;

    printf("=== AUTHENTIFICATION AGENT ===\n");
    printf("Entrez votre nom : ");
    scanf("%s", nom);
    printf("Entrez votre age : ");
    scanf("%d", &age);
    if (age < 18) {
        printf("Mode Entrainement \n");
    } else {
        printf("Acces Expert\n");
    }
    int frequence_secrete, tentative, essais = 5;
    srand(time(NULL));
    frequence_secrete = rand() % 100 + 1;

    printf("\n=== CALIBRAGE DE FREQUENCE ===\n");
    printf("Devinez la frequence (entre 1 et 100)\n");

    while (essais > 0) {
        printf("Entrez votre proposition : ");
        scanf("%d", &tentative);

        if (tentative == frequence_secrete) {
            printf("Frequence correcte !\n");
            break;
        } else if (tentative < frequence_secrete) {
            printf("Trop bas !\n");
        } else {
            printf("Trop haut !\n");
        }

        essais--;
        printf("Essais restants : %d\n", essais);
    }

    if (essais == 0) {
        printf("ECHEC DE LA MISSION.\n");
        return 0; // Fin du programme
    }
    printf("\n=== SYNCHRONISATION DES CADRANS ===\n");

    for (int A = 1; A <= 3; A++) {
        for (int B = 1; B <= 3; B++) {
            printf("Test A%d-B%d... OK\n", A, B);
        }
    }


    printf("\nMISSION REUSSIE, Agent %s !\n", nom);

    return 0;
}
