#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STRING 100
#define MAX_CONTACT 100


typedef struct {
    char nom[MAX_STRING];
    char telephone[MAX_STRING];
    char email[MAX_STRING];
}Contact;

Contact contacts[MAX_CONTACT];



int nbContact = 0;

int menu();
void generateChoix(int choix);
void ajouteContact();
void afficherContacts();
void modifierContact(const char *nomRechercher);
void rechercherContact(const char *nomRechercher);
void supprimerContact(const char *nomRechercher);


int main() {
    int choix = 0;

    strcpy(contacts[0].nom, "Youness");
    strcpy(contacts[0].telephone, "0654333837");
    strcpy(contacts[0].email, "aitjamaayouness@gmail.com");

    strcpy(contacts[1].nom, "Saad");
    strcpy(contacts[1].telephone, "0654547477");
    strcpy(contacts[1].email, "saadhadadia@gmail.com");

    strcpy(contacts[2].nom, "Hakim");
    strcpy(contacts[2].telephone, "05467843");
    strcpy(contacts[2].email, "hakikhass@gmail.com");

    strcpy(contacts[3].nom, "Achref");
    strcpy(contacts[3].telephone, "0654333837");
    strcpy(contacts[3].email, "AchrefBenani@gmail.com");
    nbContact = 4;

    do{
        system("cls");
        choix = menu();
        generateChoix(choix);
    }while(choix != 0);

    return 0;
}
int menu(){
    int choix;

    printf("Menu :\n");
    printf("1. Ajouter un Contact\n");
    printf("2. Modifier un Contact\n");
    printf("3. Supprimer un Contact\n");
    printf("4. Afficher Tous les Contacts\n");
    printf("5. Rechercher un Contact\n");
    printf("0. Sortie\n");
    printf("Entrer ton choix :");
    scanf("%d", &choix);

    while(getchar() != '\n');

    return choix;
}


void generateChoix(int choix){

    char nomRechercher[MAX_STRING];

    switch(choix){
        case 1:
            ajouteContact();
            break;
        case 2:
            system("cls");
            printf("-------- Page de Modification -------- \n");
            if(nbContact == 0){
                printf("Vous n'avez aucun contact sur votre machine ):\n");
                printf("Entre Sur Entree pour Contunie....");
                getchar();
                break;
            }
            printf("Entre le nom que vous souhaitez modifier : ");
            fgets(nomRechercher, MAX_STRING, stdin);
            nomRechercher[strcspn(nomRechercher, "\n")] = '\0';
            modifierContact(nomRechercher);
            break;
        case 3:
            system("cls");
            printf("-------- Page de Suppression --------\n");
            if(nbContact == 0){
                printf("Vous n'avez aucun contact sur votre machine ):\n");
                printf("Entre Sur Entree pour Contunie....");
                getchar();
                break;
            }
            printf("Saisissez le nom du contact a Supprimer : ");
            fgets(nomRechercher, MAX_STRING, stdin);
            nomRechercher[strcspn(nomRechercher, "\n")] = '\0';
            supprimerContact(nomRechercher);
            break;
        case 4:
            afficherContacts();
            break;
        case 5:
            system("cls");
            printf("-------- Page de Recherche --------\n");
            if(nbContact == 0){
                printf("Vous n'avez aucun contact sur votre machine ):\n");
                printf("Entre Sur Entree pour Contunie....");
                getchar();
                break;
            }
            printf("Saisissez le nom du contact a rechercher : ");
            fgets(nomRechercher, MAX_STRING, stdin);
            nomRechercher[strcspn(nomRechercher, "\n")] = '\0';
            rechercherContact(nomRechercher);
            break;
        default:
            printf("\nInvalide Choix !!!\n");
            break;
    }

}
void ajouteContact(){

    int valid;

    do{
        system("cls");
        valid = 1;
        printf("-------- Page d'ajoute ---------\n");
        printf("Entre le nom de Contact : ");
        fgets(contacts[nbContact].nom, MAX_STRING, stdin);
        contacts[nbContact].nom[strcspn(contacts[nbContact].nom, "\n")] = '\0';

        printf("Entre le Numero de telephone : ");
        fgets(contacts[nbContact].telephone, MAX_STRING, stdin);
        contacts[nbContact].telephone[strcspn(contacts[nbContact].telephone, "\n")] = '\0';

        printf("Entre Adresse e-mail : ");
        fgets(contacts[nbContact].email, MAX_STRING, stdin);
        contacts[nbContact].email[strcspn(contacts[nbContact].email, "\n")] = '\0';

        if(contacts[nbContact].nom[0] == '\0'){
            printf("Erreur: Le nom ne peut pas etre vide.\n");
            valid = 0;
        }
        if(contacts[nbContact].telephone[0] == '\0'){
            printf("Erreur: Le telephone ne peut pas etre vide.\n");
            valid = 0;
        }
        if(contacts[nbContact].email[0] == '\0'){
            printf("Erreur: Le email ne peut pas etre vide.\n");
            valid = 0;
        }
        if(!valid){
            printf("Veuillez remplir tous les champs. Appuyez sur une touche pour reessayer...\n");
            getchar();
        }

    }while(!valid);

    printf("\n\nLe contact a ete ajoute avec succes (:\n\n");
    nbContact++;

    printf("Appuyez sur une touche pour reessayer....");
    getchar();
}


void modifierContact(const char *nomRechercher){
    int found = 0;
    int valid;
    int choix;

    for(int i = 0; i < nbContact; i++){
        if(strcmp(contacts[i].nom, nomRechercher) == 0){
            found = 1;
            printf("Contact #%d : ---------------------------------\n", i + 1);
            printf("Nom       : %s\n", contacts[i].nom);
            printf("telephone : %s\n", contacts[i].telephone);
            printf("email     : %s\n", contacts[i].email);
            printf("---------------------------------\n");
            printf("que veux-tu editer :\n\n");
            printf("1- le Numero de telephone.\n");
            printf("2- Adresse e-mail.\n");
            printf("3- les deux\n");
            printf("4- Retourner au Menu : \n");
            printf("Entre ton choix : ");
            scanf("%d", &choix);
            while(getchar() != '\n');

            switch(choix){
                case 1:
                    do{
                        valid = 1;
                        printf("Entrez le nouveau telephone : ");
                        fgets(contacts[i].telephone, MAX_STRING, stdin);
                        contacts[i].telephone[strcspn(contacts[i].telephone, "\n")] = '\0';

                        if(contacts[i].telephone[0] == '\0'){
                            printf("Erreur: Le telephone ne peut pas etre vide.\n");
                            valid = 0;
                        }
                    }while(!valid);
                    break;
                case 2:
                    do{
                        valid = 1;
                        printf("Entrez le nouveau email : ");
                        fgets(contacts[i].email, MAX_STRING, stdin);
                        contacts[i].email[strcspn(contacts[i].email, "\n")] = '\0';;

                        if(contacts[i].email[0] == '\0'){
                            printf("Erreur: Le email ne peut pas etre vide.\n");
                            valid = 0;
                        }
                    }while(!valid);
                    break;
                case 3:
                    do{
                        valid = 1;
                        printf("Entrez le nouveau telephone : ");
                        fgets(contacts[i].telephone, MAX_STRING, stdin);
                        contacts[i].telephone[strcspn(contacts[i].telephone, "\n")] = '\0';

                        printf("Entrez le nouveau email : ");
                        fgets(contacts[i].email, MAX_STRING, stdin);
                        contacts[i].email[strcspn(contacts[i].email, "\n")] = '\0';;

                        if(contacts[i].telephone[0] == '\0'){
                            printf("Erreur: Le telephone ne peut pas etre vide.\n");
                            valid = 0;
                        }

                        if(contacts[i].email[0] == '\0'){
                            printf("Erreur: Le email ne peut pas etre vide.\n");
                            valid = 0;
                        }
                        if(!valid){
                            printf("Veuillez remplir tous les champs. Appuyez sur une touche pour reessayer...\n");
                            getchar();
                        }
                    }while(!valid);
                    break;
                case 4:
                    break;
                default:
                    printf("Invalid Choix");
                    break;
            }
        }
    }
    if(!found){
        printf("Aucun contact trouve avec le nom : %s\n", nomRechercher);
    }
    printf("Appuyez sur une touche pour reessayer...");
    getchar();
}

void afficherContacts(){
    system("cls");
    printf("La Liste des Contacts : \n");
    if(nbContact == 0){
        printf("Il n'y a aucun contact a afficher.\n");
    }
    for(int i = 0; i < nbContact; i++){
            printf("-------------------------------------\n");
        printf("Contact #%d\n", i + 1);
        printf("Nom       :%s\n", contacts[i].nom);
        printf("Telephone :%s\n", contacts[i].telephone);
        printf("email     :%s\n", contacts[i].email);
        printf("-------------------------------------\n");
    }
    printf("Appuyez sur une touche pour reessayer...");
    getchar();
}
void rechercherContact(const char *nomRechercher){
    int found = 0;
    for(int i = 0;i < nbContact;i++){
        if(strcmp(contacts[i].nom, nomRechercher) == 0){
            found = 1;
            printf("Contact #%d\n", i + 1);
            printf("Nom       :%s\n", contacts[i].nom);
            printf("Telephone :%s\n", contacts[i].telephone);
            printf("email     :%s\n", contacts[i].email);
        }
    }

    if(found == 0){
        printf("Aucun contact trouve avec le nom : %s\n", nomRechercher);
    }
    printf("Appuyez sur une touche pour reessayer...");
    getchar();
}
void supprimerContact(const char *nomRechercher){

    int found = 0;
    int indeces[MAX_CONTACT];
    int count = 0;

    for(int i = 0;i < nbContact; i++){
        if(strcmp(contacts[i].nom, nomRechercher) == 0){
            found = 1;
            indeces[count++] = i;

            printf("-------------------------------------\n");
        printf("Contact #%d\n", i + 1);
        printf("Nom       :%s\n", contacts[i].nom);
        printf("Telephone :%s\n", contacts[i].telephone);
        printf("email     :%s\n", contacts[i].email);
    }
}
    
    printf("il y a %d contact \n", count);
    if(found == 0){
        printf("Aucun contact trouve avec le nom : %s\n", nomRechercher);
    }

    printf("Appuyez sur une touche pour reessayer...");
    getchar();
}
