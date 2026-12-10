#include <stdio.h>

#include "geometrie_ops.h"

#include "input.h"

double geometrie_ops(int FlaecheVolumen, int choice) {
    double result;

    if (FlaecheVolumen == 1) {
        if (choice == 1) {
            printf("Radius: ");
            double radius = read_double();

            result = radius * radius * 3.14;
        }else if (choice == 2) {
            printf("Laenge: ");
            double length = read_double();
            result = length * length;
        }else if (choice == 3) {
            printf("Laenge: ");
            double leange = read_double();
            printf("Breite: ");
            double breite = read_double();
            result = leange * breite;
        }else if (choice == 4) {
            printf("Grundseite: ");
            double grundseite = read_double();
            printf("Hoehe");
            double hoehe = read_double();
            result = 0.5 * grundseite * hoehe;
        }else if (choice == 5) {
            printf("Erste parallele Seite: ");
            double seite1 = read_double();
            printf("Zweite parallele Seite: ");
            double seite2 = read_double();
            printf("Hoehe: ");
            double hoehe = read_double();
            result = (seite1 + seite2) / 2 * hoehe;
        }
    }else if (FlaecheVolumen == 2) {
        if (choice == 1) {
            printf("Radius: ");
            double radius = read_double();
            double cube = radius * radius * radius;
            result = 4.0 / 3.0 * 3.14 * cube;
        }else if (choice == 2) {
            printf("Laenge: ");
            double leange = read_double();
            result = leange * leange * leange;
        }else if (choice == 3) {
            printf("Laenge: ");
            double leange = read_double();
            printf("Breite: ");
            double breite = read_double();
            printf("Hoehe: ");
            double hoehe = read_double();
            result = leange * breite * hoehe;
        }else if (choice == 4) {
            printf("Radius: ");
            double radius = read_double();
            printf("Hoehe: ");
            double hoehe = read_double();
            result = 3.14 * radius * radius * hoehe;
        }else if (choice == 5) {
            printf("Radius: ");
            double radius = read_double();
            printf("Hoehe: ");
            double hoehe = read_double();
            result = 1.0 / 3.0 * 3.14 * radius * radius * hoehe;
        }
    }


    return result;
}
