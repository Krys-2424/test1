#include <stdio.h>
#include <stdlib.h>

int main()
{
    //affichage de message
    /*printf("Coucou!\n");
    printf("Coucou!\n");*/

    //variables
    /*int age; // déclaration
    age = 12;// initialisation

    //float taille = 1.20; // déclaration et initialisation

    //char caractere = 'a';

    printf ("ton age est %d !\n", age);// affichage de la variable age
    //printf ("ta taille est %f !\n", taille);// affichage de la variable taille
    //printf ("%c\n", caractere);// affichage de la variable caractère

    //age = age+10;
    //printf ("ton age danss 10 ans est %d !\n", age);// affichage de la variable age

    /*printf("ton age reelle est :");
    scanf("%d", &age);
    printf("ton age reelle est %d",age);

    /*printf("ta taille reelle est :");
    scanf("%f", &taille);
    printf("ta taille reelle est %f",taille);*/

    //Exercice 1:
/*
    int age = 0; // déclaration
    printf("donne moi ton age");
    scanf("%d", &age);

    if(age<0|| age>200){
    printf("tu es bete ");

    }else if(age>=18){
    printf("tu es majeur ");


    }else{

    printf("Tu es mineur ");
    }

    printf(" Bye!\n");
*/
/*exercice 2
    int calcul;
    calcul = 347-467;
    calcul = calcul+120;
    printf("C1 : %d\n", calcul);
    int calculb;
    calculb =17+95;
    calculb = calculb*5;

    calcul=calcul/calculb;
    printf("le resultat est %d",calcul);
    //float calcul = (((347-467)+120)/(17+95)*5);
    //print("%f", calucul);
    //exercice3
    float taille = 1.20;
    printf("Quel est ta taille :");
    scanf("%f", &taille);
    taille = taille*100;
    printf("tu mesure donc %f centimetres!",taille);

    //exercice4
    int A =0;
    printf("Quel est ton nombre :");
    scanf("%d", &A);
    int B =0;
    printf("Quel est ton autre nombre :");
    scanf("%d", &B);
    if(A<=B){
    printf("le nombre le plus grand  est %d",B);
    }else{
    printf("le nombre le plus grand  est %d",A);
    }
    //exercice5
    float noteA = 1.20;
    printf("Quel est ta premiere note :");
    scanf("%f", &noteA);

    float noteB = 1.20;
    printf("Quel est ta deuxieme note :");
    scanf("%f", &noteB);

    float noteC = 1.20;

    printf("Quel est ta dernière note :");
    scanf("%f", &noteC);

    float resultat=0;
    resultat = noteA+noteB+noteC;
    resultat = resultat/3;
    printf("ta moyenne est %f",resultat);

    //exercice6
    int nombre =0;
    printf("Quel est ton nombre :");
    scanf("%d", &nombre);

    if (nombre>0){
        printf("la valeur absolue de ce nombre est %d",nombre);
    }else{
    printf("la valeur absolue de ce nombre est %d",-nombre);
    }

    //exercice7
    int pairimpair=0;
    printf("Quel est ton nombre :");
    scanf("%d", &pairimpair);
    if (pairimpair%2==1){
    printf("ton nombre est impair %d",pairimpair);
    }else{
    printf("ton nombre est pair %d",pairimpair);
    }
*/
    //exercice8

    int menu ='a';
    printf("1.kebab\n 2.cote de beouf\n 3.salade");
    printf ("quel ton choix entre le nombre?");
    scanf("%d", &menu);

    if (menu== 2){
    printf ("un cote parfaite");
    }else if (menu==1){
    printf ("un kebab parfaite");
    }else{
    printf ("une salade parfaite");
    }

    float taille = 1;
    int poids = 50;
    float imc = 0;


    while(poids< 0 || poids > 500) {                        // le whil sert a fair une boucle
        printf("donne moi ton poids en kg: ");
        scanf("%d", &poids);
    }


     do {                        // le for de python sert a fair une boucle
        printf("donne moi ta taille en m: ");
        scanf("%f", &poids);
    }while(taille< 0 || taille > 3);

    imc = poids / (taille * taille);

    if(imc< 16.5) {
        printf("denutrition\n");
    } else if(imc < 18.5) {
        printf("maigreur\n");
    } else if(imc< 25) {
        printf("corpulence normale\n");
    } else if(imc< 30) {
        printf("surpoids\n");
    } else if(imc< 35) {
        printf("obesite modere\n");
    } else if(imc< 40) {
        printf("OBESITE SEVERE\n");
    } else {                  // ici c juste else car c la dernier condition
        printf("obesite morbide");
    }




    return 0;
}

