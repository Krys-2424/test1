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

    float taille = 0;
    int poids = 0;
    float imc = 0;


     do {                        // le whil sert a fair une boucle
        printf("donne moi ton poids en kg: ");
        scanf("%d", &poids);
    }while(poids< 0 || poids > 500);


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
    int i = 0;

    while(i<10){
        printf("hello world\n");
         i +=1; //i++ = i+=1
    }

    for (int j=0; j<5; j++){ // for est composer en premier du compter ensuite de la condition d'arret et ensuite incrémentation
        printf("au revoir\n");
    }

    int nombre=0;
    printf("donne moi ton nombre");
    scanf("%d",&nombre);
    for (int k=0; k<nombre;k++){
        printf("%d",k);
    }
    printf("%d",nombre);



    printf("donne moi ton nombre");
    scanf("%d",&nombre);
    for (int m=0; m>=nombre; m--) {
        printf("%d ", m);
    }
    printf("%d",nombre);


    printf("donne moi ton nombre");
    scanf("%d",&nombre);
    for (int k=0; k<nombre;k+=3){
        printf("%d",k);
    }
    printf("%d",nombre);


    int  pas;
    printf("Donne moi un nombre : ");
    scanf("%d", &nombre);

    printf("Donne moi le pas de comptage : ");
    scanf("%d", &pas);
        for (int k=0; k<nombre;k+=pas){
        printf("%d",k);
    }
    printf("%d",nombre);


    int somme = 0;

    printf("Donne moi un nombre : ");
    scanf("%d", &nombre);

    for (int i = 1; i <= nombre; i++) {
        somme += i;   // équivalent à somme = somme + i
    }

    printf("La somme des nombres de  %d\n", somme);


    float A =0;
    printf("Quel est ton nombre :");
    scanf("%f", &A);
    float B =0;
    printf("Quel est ton autre nombre :");
    scanf("%f", &B);
    float c =0;
    printf("Quel est ton nombre :");
    scanf("%f", &c);
    float moyenne =0;

    moyenne = (A+B+c)/3;

    printf("La moyenne des notes  %f\n", moyenne);

    int N = 0;
    float somme = 0, note = 0, Moyenne = 0;

    printf("Combien de notes veux-tu entrer ? ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        printf("Entre la note %d : ", i);
        scanf("%f", &note);
        somme += note;
    }

    Moyenne = somme / N;

    printf("La moyenne des %d notes est : %f\n", N, Moyenne);



    int X = 0;

    printf("Donne moi un nombre : ");
    scanf("%d", &X);

    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", X, i, X * i);
    }



*/


    int n = 0, p = 0;

    printf("Donne moi un nombre : ");
    scanf("%d", &n);

    printf("Donne moi la puissance maximale : ");
    scanf("%d", &p);

    int resultat = 1; // n^0 = 1
    for (int i = 1; i <= p; i++) {
        resultat *= n; // à chaque tour on multiplie par n
        printf("%d ^ %d = %d\n", n, i, resultat);
    }



    int x = 0;
    int fact = 1;   // on reste en int

    printf("Donne moi un nombre : ");
    scanf("%d", &x);

    for (int i = 1; i <= x; i++) {
        fact *= i;
    }

    printf("La factorielle de %d est : %d\n", x, fact);




#include <stdio.h>

// Fonction pour vérifier si une année est bissextile
    int estBissextile(int annee) {
    return (annee % 4 == 0 && annee % 100 != 0) || (annee % 400 == 0);
}


    int jour, mois, annee;
    int joursDansMois;
    int valide = 0;  // indicateur de validité

    while (!valide) {
        printf("Entrez un jour : ");
        scanf("%d", &jour);

        printf("Entrez un mois : ");
        scanf("%d", &mois);

        printf("Entrez une annee : ");
        scanf("%d", &annee);

        // Vérification du mois
        if (mois < 1 || mois > 12) {
            printf("Mois invalide, recommencez !\n\n");
            continue;
        }

        // Détermination du nombre de jours dans le mois
        if (mois == 1 || mois == 3 || mois == 5 || mois == 7 ||
            mois == 8 || mois == 10 || mois == 12) {
            joursDansMois = 31;
        } else if (mois == 4 || mois == 6 || mois == 9 || mois == 11) {
            joursDansMois = 30;
        } else { // mois == 2
            if (estBissextile(annee)) {
                joursDansMois = 29;
            } else {
                joursDansMois = 28;
            }
        }

        // Vérification du jour
        if (jour < 1 || jour > joursDansMois) {
            printf("Jour invalide, recommencez !\n\n");
            continue;
        }

        // La date est correcte
        valide = 1;
    }

    printf("La date %d/%d/%d est valide\n", jour, mois, annee);

    int nombre;
    printf("Donne-moi un nombre : ");
    scanf("%d", &nombre);

    if (n <= 0) {
        printf("Le nombre doit être positif.\n");
        return 1;
    }

    int a = 0, b = 1;  // Les deux premiers termes
    printf("La suite de Fibonacci de %d termes est :\n", nombre);

    for (int i = 1; i <= nombre; i++) {
        printf("%d ", a);
        int next = a + b;
        a = b;
        b = next;
    }

    printf("%d\n",next);


    return 0;
}

