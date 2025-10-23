//includo librerie standard e una per operazioni matematiche aggiuntive
#include<stdio.h>
#include<stdlib.h>
#include<math.h>

//imposto variabili decimali senza valore assegnato
float c1;
float c2;

//inizio il programma
int main(){
    /*stampo delle richieste all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("Cateto 1: ");
    scanf("%f", &c1);
    printf("Cateto 2: ");
    scanf("%f", &c2);
    //imposto una variabile decimale con una operazione come valore assegnato
    float ipotenusa = sqrt(pow(c1, 2)+pow(c2, 2));
    //stampo il valore della variabile precedente definita
    printf("Ipotenusa=%f\n", ipotenusa);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}