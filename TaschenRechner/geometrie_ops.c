#include <stdio.h>

#include "geometrie_ops.h"

#include "input.h"

double geometrie_ops(int flaecheVolumen, int choice) {
    double result = 0.0;

    if (flaecheVolumen == 1) {
        if (choice == 1) {
            printf("Radius: ");
            double radius = read_double();
            radius = read_non_negative(radius);

            result = radius * radius * PI;
        } else if (choice == 2) {
            printf("Laenge: ");
            double laenge = read_double();
            laenge = read_non_negative(laenge);

            result = laenge * laenge;
        } else if (choice == 3) {
            printf("Laenge: ");
            double laenge = read_double();
            laenge = read_non_negative(laenge);

            printf("Breite: ");
            double breite = read_double();
            breite = read_non_negative(breite);

            result = laenge * breite;
        } else if (choice == 4) {
            printf("Grundseite: ");
            double grundseite = read_double();
            grundseite = read_non_negative(grundseite);

            printf("Hoehe: ");
            double hoehe = read_double();
            hoehe = read_non_negative(hoehe);

            result = 0.5 * grundseite * hoehe;
        } else if (choice == 5) {
            printf("Erste parallele Seite: ");
            double seite1 = read_double();
            seite1 = read_non_negative(seite1);

            printf("Zweite parallele Seite: ");
            double seite2 = read_double();
            seite2 = read_non_negative(seite2);

            printf("Hoehe: ");
            double hoehe = read_double();
            hoehe = read_non_negative(hoehe);

            result = (seite1 + seite2) / 2 * hoehe;
        }
    } else if (flaecheVolumen == 2) {
        if (choice == 1) {
            printf("Radius: ");
            double radius = read_double();
            radius = read_non_negative(radius);

            double cube = radius * radius * radius;
            result = 4.0 / 3.0 * PI * cube;
        } else if (choice == 2) {
            printf("Laenge: ");
            double laenge = read_double();
            laenge = read_non_negative(laenge);

            result = laenge * laenge * laenge;
        } else if (choice == 3) {
            printf("Laenge: ");
            double laenge = read_double();
            laenge = read_non_negative(laenge);

            printf("Breite: ");
            double breite = read_double();
            breite = read_non_negative(breite);

            printf("Hoehe: ");
            double hoehe = read_double();
            hoehe = read_non_negative(hoehe);

            result = laenge * breite * hoehe;
        } else if (choice == 4) {
            printf("Radius: ");
            double radius = read_double();
            radius = read_non_negative(radius);

            printf("Hoehe: ");
            double hoehe = read_double();
            hoehe = read_non_negative(hoehe);

            result = PI * radius * radius * hoehe;
        } else if (choice == 5) {
            printf("Radius: ");
            double radius = read_double();
            radius = read_non_negative(radius);

            printf("Hoehe: ");
            double hoehe = read_double();
            hoehe = read_non_negative(hoehe);

            result = 1.0 / 3.0 * PI * radius * radius * hoehe;
        }
    }


    return result;
}
