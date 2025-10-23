//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabile decimale senza valore assegnato
float celsius;

//inizio il programma
int main(){
    /*stampo delle richieste all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("Gradi celsius: ");
    scanf("%f", &celsius);
    //imposto delle variabili decimali con una operazione come valore assegnato
    float fahrenheit = (celsius * 1.8) + 32;
    float kelvin = celsius + 273.15;
    //stampo i valori delle variabili precedentemente definite
    printf("Farhenheit=%f\n", fahrenheit);
    printf("Kelvin=%f\n", kelvin);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}