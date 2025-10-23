//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabili decimali senza valore assegnato
float km;
float v;

//inizio il programma
int main(){
    /*stampo delle richieste all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("Distanza(km): ");
    scanf("%f", &km);
    printf("Velocita'(km/h): ");
    scanf("%f", &v);
    //imposto una variabile decimale con una operazione come valore assegnato
    float tempo = (km / v)*60;
    //stampo il valore della variabile precedentemente definita
    printf("Tempo impiegato = %f minuti\n", tempo);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}