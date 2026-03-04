#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {

    float soldeMoov = 9000.0, soldeMTN = 8000.0;
    char codeUSSD[10], numeroDest[15];
    int choixAction, choixType, montant, pinSaisi, confirm;

    printf("--- SIMULATEUR GSM BENIN (MOOV & MTN) ---\n");
    printf("Tapez le code USSD  : ");
    scanf("%s", codeUSSD);

    if (strcmp(codeUSSD, "*855#") == 0) {
        printf("\n[MENU MOOV AFRICA]\n1. Acheter Credit\n2. Acheter Forfait\n3. Depot\n4. Retrait\nChoix : ");
        scanf("%d", &choixAction);


        if (choixAction == 1 || choixAction == 2) {
            if (choixAction == 2) {
                printf("\nForfaits : 1. 100F | 2. 200F | 3. 500F\nChoix : ");
                int f; scanf("%d", &f);
                if(f==1) montant=100; else if(f==2) montant=200; else montant=500;
            } else {
                printf("Entrez le montant du credit : ");
                scanf("%d", &montant);
            }

            printf("1. Mon compte\n2. Autre compte\nChoix : ");
            scanf("%d", &choixType);

            if (choixType == 2) {
                printf("Entrez le numero du destinataire : ");
                scanf("%s", numeroDest);
            }

            if (montant > soldeMoov) {
                printf("\nEchec : Solde insuffisant (%.2f F)\n", soldeMoov);
            } else {
                printf("Entrez votre code PIN : ");
                scanf("%d", &pinSaisi);
                soldeMoov -= montant;
                printf("\nSucces ! Nouveau solde Moov : %.2f F\n", soldeMoov);
            }
        }

        else if (choixAction == 3) {
            printf("1. Vers Moov\n2. Vers autre reseau\nChoix : ");
            scanf("%d", &choixType);
            if (choixType == 2) {
                printf("\nAction impossible vers d'autres reseaux.\n");
            } else {
                printf("Numero destinataire : ");
                scanf("%s", numeroDest);
                printf("Montant : ");
                scanf("%d", &montant);
                if (montant > soldeMoov) {
                    printf("\nSolde insuffisant.\n");
                } else {
                    printf("Assumer les frais ? (1.Oui/2.Non) : "); scanf("%d", &confirm);
                    printf("Confirmer pour M. TOURE ? (1.Oui) : "); scanf("%d", &confirm);
                    printf("Entrez PIN : "); scanf("%d", &pinSaisi);
                    soldeMoov -= montant;
                    printf("\nDepot effectue. Nouveau solde : %.2f F\n", soldeMoov);
                }
            }
        }

        else if (choixAction == 4) {
            printf("1. Sur mon numero\n2. Sur un autre numero\nChoix : ");
            scanf("%d", &choixType);
            printf("Entrez le numero : ");
            scanf("%s", numeroDest);
            printf("Montant : ");
            scanf("%d", &montant);

            if (choixType == 1) {
                printf("Entrez votre PIN pour confirmer : ");
                scanf("%d", &pinSaisi);
                soldeMoov -= montant;
                printf("\nRetrait reussi. Nouveau solde : %.2f F\n", soldeMoov);
            } else {
                printf("\nDemande de retrait envoyee au %s. Il doit confirmer avec son PIN.\n", numeroDest);
            }
        }
    }



    else if (strcmp(codeUSSD, "*880#") == 0) {
        printf("\n[MENU MTN BENIN]\n1. Acheter Credit/Forfait\n2. Depot\n3. Retrait\nChoix : ");
        scanf("%d", &choixAction);


        if (choixAction == 1) {
            printf("1. Acheter Credit\n2. Acheter Forfait\nChoix : ");
            int subChoix; scanf("%d", &subChoix);
            if (subChoix == 2) {
                printf("\nForfaits : 1. 100F | 2. 200F | 3. 500F\nChoix : ");
                int f; scanf("%d", &f);
                if(f==1) montant=100; else if(f==2) montant=200; else montant=500;
            } else {
                printf("Entrez montant : ");
                scanf("%d", &montant);
            }

            printf("1. Mon compte\n2. Autre compte\nChoix : ");
            scanf("%d", &choixType);
            if(choixType == 2) {
                printf("Numero destinataire : ");
                scanf("%s", numeroDest);
            }

            if (montant > soldeMTN) {
                printf("\nSolde insuffisant (%.2f F)\n", soldeMTN);
            } else {
                printf("Entrez PIN : ");
                scanf("%d", &pinSaisi);
                soldeMTN -= montant;
                printf("\nOperation reussie. Nouveau solde MTN : %.2f F\n", soldeMTN);
            }
        }

        else if (choixAction == 2) {
            printf("1. Vers MTN\n2. Vers autre reseau\nChoix : ");
            scanf("%d", &choixType);
            if (choixType == 2) {
                printf("\nAction impossible vers d'autres reseaux.\n");
            } else {
                printf("Numero destinataire : ");
                scanf("%s", numeroDest);
                printf("Montant : ");
                scanf("%d", &montant);
                if (montant > soldeMTN) {
                    printf("\nSolde insuffisant.\n");
                } else {
                    printf("Frais de retrait ? (1.Oui/2.Non) : "); scanf("%d", &confirm);
                    printf("Confirmer pour Mme SESSOU ? (1.Oui) : "); scanf("%d", &confirm);
                    printf("Entrez PIN : "); scanf("%d", &pinSaisi);
                    soldeMTN -= montant;
                    printf("\nDepot reussi. Solde restant : %.2f F\n", soldeMTN);
                }
            }
        }

        else if (choixAction == 3) {
            printf("1. Mon numero\n2. Autre numero\nChoix : ");
            scanf("%d", &choixType);
            printf("Entrez le numero : ");
            scanf("%s", numeroDest);
            printf("Montant : ");
            scanf("%d", &montant);

            if (choixType == 1) {
                printf("Entrez votre PIN : ");
                scanf("%d", &pinSaisi);
                soldeMTN -= montant;
                printf("\nRetrait valide. Nouveau solde : %.2f F\n", soldeMTN);
            } else {
                printf("\nLancement du retrait sur le %s. En attente de sa confirmation...\n", numeroDest);

            }
        }
    }
    else {
        printf("Code USSD invalide.\n");
    }

    return 0;
}
