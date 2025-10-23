//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabile decimale senza valore assegnato
float m;

//inizio il programma
int main(){
    /*stampo una richiesta all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("Metri: ");
    scanf("%f", &m);
    //imposto una variabile decimale con una operazione come valore assegnato
    float km = m / 1000;
    float cm = m * 100;
    float mm = m * 1000;
    //stampo i valori delle variabili decimali precedentemente definite in linee diverse
    printf("Chilometri=%f\n", km);
    printf("Centimetri=%f\n", cm);
    printf("Millimetri=%f\n", mm);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}