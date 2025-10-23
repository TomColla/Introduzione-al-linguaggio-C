//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabili intere con valore assegnato
int n1 = 2;
int n2 = 3;

//inizio il programma
int main(){
    //imposto variabili intere con una operazione come valore assegnato
    int somma = n1 + n2;
    int prodotto = n1 * n2;
    int differenza = n1 - n2;
    int divisione = n1 / n2;
    //stampo i diversi valori delle variabili intere in diverse linee
    printf("Somma=%d\n", somma);
    printf("Differenza=%d\n", differenza);
    printf("Prodotto=%d\n", prodotto);
    printf("Divisione=%d\n", divisione);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}