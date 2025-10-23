//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabile intera senza valore assegnato
int eta;

//inizio il programma
int main(){
    /*stampo delle richieste all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("Inserisci la tua eta'(in anni): ");
    scanf("%d", &eta);
    //imposto una variabile decimale con una operazione come valore assegnato
    int eta_secondi = eta * 365 * 24 * 3600;
    //stampo il valore della variabile precedentemente definita
    printf("Sono passati %d secondi nella tua vita\n");
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}