#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

typedef enum{
    bieg_100=100,
    bieg_200=200,
    bieg_400=400,
    bieg_800=800
}Konkurencja;

typedef struct{
    int number;
    char NameLastName[81];
    int year;
    Konkurencja konkurencja;

    double *wynik;
    int liczbaWynikow;
    int pojemnosc;
}Zawodnik;

typedef struct Node {
    Zawodnik zawodnik;
    struct Node *next;
} Node;

bool numberExist(const Node *head, int numer){
    const Node *curr=head;
    while(curr!=NULL){
        if(curr->zawodnik.number==numer) return true;
        curr=curr->next;
    }
    return false;
}

void addRunner(Node **head){
    int dystans;
    Node *lista=malloc(sizeof(Node));
    if(lista==NULL){
        printf("Blad alokacji!");
        return;
    }
    printf("Podaj numer startowy: ");
    scanf("%d", &lista->zawodnik.number);
    if(lista->zawodnik.number<=0 || numberExist(*head,lista->zawodnik.number)){
        printf("Bledny numer lub zawodnik o takim numerze juz istnieje!\n");
        free(lista);
        return;
    }

    printf("Podaj imie i nazwisko: ");
    while(getchar()!='\n');
    fgets(lista->zawodnik.NameLastName, sizeof(lista->zawodnik.NameLastName), stdin);
    lista->zawodnik.NameLastName[strcspn(lista->zawodnik.NameLastName, "\n")]='\0'; //usuniece znaku nowej linii na koncu!

    printf("Podaj rok urodzenia: ");
    scanf("%d", &lista->zawodnik.year);
    if(lista->zawodnik.year<= 0){
        printf("Rok urodzenia musi byc dodatni!\n");
        free(lista);
        return;
    }

    printf("Podaj dystans (100, 200, 400, 800): ");
    scanf("%d", &dystans);
    if(dystans==100) lista->zawodnik.konkurencja=bieg_100;
    else if(dystans==200) lista->zawodnik.konkurencja=bieg_200;
    else if(dystans==400) lista->zawodnik.konkurencja=bieg_400;
    else if(dystans==800) lista->zawodnik.konkurencja=bieg_800;
    else{
        printf("Nieprawidlowy dystans!\n");
        free(lista);
        return;
    }

    lista->zawodnik.wynik=NULL;
    lista->zawodnik.liczbaWynikow=0;
    lista->zawodnik.pojemnosc=0;
    lista->next=NULL;

    if(*head==NULL) *head=lista;
    else{
        Node *curr=*head;
        while(curr->next!=NULL){
            curr=curr->next;
        }
        curr->next=lista;
    }
    printf("Dodano zawodnika!\n");
}

int main(){
    int wybor;

    Node *head=NULL;

    do{
        printf("1 - Dodaj zawodnika do ewidencji\n2 - Wyszukaj zawodnika po numerze\n3 - Modyfikuj dane zawodnika\n4 - Zmien konkurencje zwodnika\n5 - Usun zawodnika po numerze\n6 - Wyznaczanie najlepszego wyniku\n7 - Filtruj zawodnikow\n8 - Zapis ewidencji do pliku\n9 - Odczyt ewidencji z pliku\n10 - Wyswietlenie calej ewidencji\n0 - Wyjscie\n");
        scanf("%d", &wybor);

        switch (wybor)
        {
        case 1:
            addRunner(&head);
            break;
        case 2:
            /* code */
            break;
        case 3:
            /* code */
            break;
        case 4:
            /* code */
            break;
        case 5:
            /* code */
            break;
        case 6:
            /* code */
            break;
        case 7:
            /* code */
            break;
        case 8:
            /* code */
            break;
        case 9:
            /* code */
            break;
        case 10:
            /* code */
            break;
        default:
            break;
        }
    }
    while (wybor!=0);
    
}