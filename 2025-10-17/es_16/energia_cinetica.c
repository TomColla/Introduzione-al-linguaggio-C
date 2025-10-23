//includo librerie standard e una per operazioni matematiche aggiuntive
#include<stdio.h>
#include<stdlib.h>
#include<math.h>

//imposto variabili decimali senza valore assegnato
float massa;
float velocita;

//inizio il programma
int main(){
    /*stampo delle richieste all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("Inserisci massa(in kg): ");
    scanf("%f", &massa);
    printf("Inserisci velocita'(in m/s): ");
    scanf("%f", &velocita);
    //imposto una variabile decimale con una operazione come valore assegnato
    float Ec = (massa*pow(velocita, 2))/2.0;
    //stampo il valore della variabile precedentemente definita
    printf("Energia cinetica=%f Joule\n", Ec);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}