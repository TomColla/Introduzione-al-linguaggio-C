//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabili decimali senza valore assegnato
float tensione;
float amperaggio;

//inizio il programma
int main(){
    /*stampo delle richieste all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("Inserisci tensione(in volts): ");
    scanf("%f", &tensione);
    printf("Inserisci corrente(in ampere): ");
    scanf("%f", &amperaggio);
    //imposto una variabile decimale con una operazione come valore assegnato
    float potenza = tensione * amperaggio;
    //stampo il valore della variabile precedentemente definita
    printf("Potenza=%f watts\n", potenza);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}