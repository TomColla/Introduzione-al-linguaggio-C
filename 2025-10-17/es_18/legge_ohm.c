//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabili decimali senza valore assegnato
float tensione;
float resistenza;

//inizio il programma
int main(){
    /*stampo delle richieste all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("Inserisci tensione(Volts): ");
    scanf("%f", &tensione);
    printf("Inserisci resistenza(Ohm): ");
    scanf("%f", &resistenza);
    //imposto una variabile decimale con una operazione come valore assegnato
    float amperaggio = tensione/resistenza;
    //stampo il valore della variabile precedentemente definita
    printf("La corrente è %f ampere\n", amperaggio);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}