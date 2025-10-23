//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabili decimali senza valore assegnato
float n1;
float n2;
float n3;
float p1;
float p2;
float p3;

//inizio il programma
int main(){
    /*stampo delle richieste all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("N1: ");
    scanf("%f", &n1);
    printf("N2: ");
    scanf("%f", &n2);
    printf("N3: ");
    scanf("%f", &n3);
    printf("P1: ");
    scanf("%f", &p1);
    printf("P2: ");
    scanf("%f", &p2);
    printf("P3: ");
    scanf("%f", &p3);
    //imposto una variabile decimale con una operazione come valore assegnato
    float media=((n1*p1)+(n2*p2)+(n3*p3))/(p1+p2+p3);
    //stampo il valore della variabile precedentemente definita
    printf("Media pesata=%.2f\n", media);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}