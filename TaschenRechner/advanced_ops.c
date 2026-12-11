#include <stdio.h>

#include "advanced_ops.h"

#include "input.h"

double advanced_ops(int anzahl, int choice) {
    double zahl = 0.0;
    double result = 0.0;

    if (choice == 5) {
        printf("Basis: ");
        zahl = read_double();

        result = zahl;
        for (int i = 0; i < anzahl - 1; i++) {
            result = result * zahl;
        }
    } else if (choice == 6) {
        for (int i = 0; i < anzahl; i++) {
            printf("Zahl: ");
            zahl = read_double();

            if (zahl < 0) {
                printf("Wurzel aus negativer Zahl nicht moeglich\n");
                i--;
            } else if (zahl == 0) {
                result = 0;
                return result;
            }
        }
        result = zahl;
        double eps = 1e-10;

        while (result * result - zahl > eps * zahl || zahl - result * result > eps * zahl) {
            result = 0.5 * (result + zahl / result);
        }
    } else if (choice == 7) {
        result = 1.0;
        int gueltig = 0;

        while (!gueltig) {
            printf("Zahl von 0 bis 170: ");
            zahl = read_double();

            if (zahl == 0 || zahl == 1) {
                return 1;
            } else if (zahl < 0 || zahl > 170) {
                printf("Fakultaet nur fuer Zahlen von 0 bis 170 moeglich\n");
            } else if (zahl != (long) zahl) {
                printf("Fakultaet nur fuer ganze Zahlen moeglich\n");
            } else {
                gueltig = 1;
            }
        }
        for (int i = 2; i <= zahl; i++) {
            result *= i;
        }
    }

    return result;
}
