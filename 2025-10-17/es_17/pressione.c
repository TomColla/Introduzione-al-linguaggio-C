//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabili decimali senza valore assegnato
float forza;
float area;

//inizio il programma
int main(){
    /*stampo delle richieste all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("Inserisci forza(Newton) ");
    scanf("%f", &forza);
    printf("Inserisci area: ");
    scanf("%f", &area);
    //imposto una variabile decimale con una operazione come valore assegnato
    float pressione = forza/area;
    //stampo il valore della variabile precedentemente definita
    printf("La pressione e'= %f pascal\n", pressione);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}