/*includo librerie standard e una per operazioni matematiche aggiuntive
e dico di utilizzzare i define della math lib*/
#define _USE_MATH_DEFINES
#include<stdio.h>
#include<stdlib.h>
#include<math.h>

//imposto variabili decimali senza valore assegnato
float r;
float h;

//inizio il programma
int main(){
    /*stampo delle richieste all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("Raggio cilindro: ");
    scanf("%f", &r);
    printf("Altezza cilindro: ");
    scanf("%f", &h);
    //imposto una variabile decimale con una operazione come valore assegnato
    float volume = M_PI * pow(r, 2) * h;
    //stampo il valore della variabile precedentemente definita
    printf("Il volume del cilindro e' %f\n", volume);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}