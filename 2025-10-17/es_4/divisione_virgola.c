//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabili intere con valore assegnato
int n1 = 7;
int n2 = 3;

//inizio il programma
int main(){
    /*imposto una variabile decimale con casting per 
    mantenere le variabili intere originali*/
    float divisione = (float)n1 / n2;
    //stampo la variabile decimale
    printf("Divisione=%f", divisione);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}