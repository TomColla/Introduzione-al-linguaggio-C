//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabili decimali con valore assegnato
float n1 = 7.987;
float n2 = 5.672;

//inizio il programma
int main(){
    //imposto variabili decimali con una operazione come valore assegnato
    float somma = n1 + n2;
    float prodotto = n1 * n2;
    float differenza = n1 - n2;
    float divisione = n1 / n2;
    //stampo il valore delle variabili precedentemente definite in linee diverse
    printf("Somma=%f\n", somma);
    printf("Differenza=%f\n", differenza);
    printf("Prodotto=%f\n", prodotto);
    printf("Divisione=%f\n", divisione);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}