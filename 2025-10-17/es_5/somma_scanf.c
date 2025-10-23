//includo librerie standard
#include<stdio.h>
#include<stdlib.h>

//imposto variabili intere con valore non assegnato
int n1;
int n2;

//inizio il programma
int main(){
    //stampo visualmente una stringa che richiede all'utente un input
    printf("Primo numero: ");
    /*il valore che viene immesso dall'utente 
    viene preso e assegnato a una cella di memoria*/
    scanf("%d", &n1);
    printf("Secondo numero: ");
    scanf("%d", &n2);
    /*imposto variabili intere con valore dato da
    una operazione fra i valori assegnati dall'utente
    l'operazione non deve essere eseguita con & prima
    della variabile perchè farebbe l'operazione con la cella
    di memoria assegnata alla variabile*/
    int somma = n1 + n2;
    int prodotto = n1 * n2;
    /*stampo i valori delle variabili intere precendeti in 
    linee diverse + stesso discorso delle variabili(con &)*/
    printf("Somma=%d\n", somma);
    printf("Prodotto=%d\n", prodotto);
    //codice finisce con codice di uscita 0 se è andato a buon fine
    return 0;
}