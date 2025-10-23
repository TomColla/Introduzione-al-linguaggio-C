//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabili intere con valore assegnato
int n1 = 1;
int n2 = 2;

//inizio il programma
int main(){
    //imposto una variabile intera con una operazione come valore assegnato
    int somma = n1 + n2;
    //stampo nella stessa riga i valori delle variabili precedenti
    printf("Il primo numero è %d, il secondo è %d e la loro somma è %d\n", n1, n2, somma);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}