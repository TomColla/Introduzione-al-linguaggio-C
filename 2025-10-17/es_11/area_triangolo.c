//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabili decimali senza valore assegnato
float b;
float h;

//inizio il programma
int main(){
    /*stampo delle richieste all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("Base: ");
    scanf("%f", &b);
    printf("Altezza: ");
    scanf("%f", &h);
    //imposto una variabile decimale con una operazione come valore assegnato
    float area = (b * h)/2;
    //stampo il valore della variabile precedente definita
    printf("Area=%.2f\n", area);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}