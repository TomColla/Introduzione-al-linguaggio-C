//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabili intere con valore non assegnato
int n1;
int n2;

//inizio il programma
int main(){
    /*stampo delle richieste all'utente per un input
    e il valore inserito viene inserito nelle apposite
    celle di memoria*/
    printf("1° numero: ");
    scanf("%d", &n1);
    printf("2° numero: ");
    scanf("%d", &n2);
    /*imposto una variabile decimale con casting per 
    mantenere le variabili intere originali*/
    float media = ((float)n1+n2)/2;
    //stampo il valore della variabile decimale
    printf("Media=%f\n", media);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}