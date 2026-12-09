#include <stdio.h>

#include "advanced_ops.h"

#include "input.h"

double advanced_ops(int anzahl, int choice) {
    double zahlen;
    double result = 0.0;

    if (choice == 5) {
        printf("Basis: ");
        zahlen = read_double();

        result = zahlen;
        for (int i = 0; i < anzahl - 1; i++) {
            result = result * zahlen;
        }
    } else if (choice == 6) {
        for (int i = 0; i < anzahl; i++) {
            printf("Zahl: ");
            zahlen = read_double();

            if (zahlen < 0) {
                printf("Wurzel aus negativer Zahl nicht moeglich\n");
                i--;
            } else if (zahlen == 0) {
                result = 0;
                return result;
            }
        }
        result = zahlen;
        double eps = 1e-10;

        while (result * result - zahlen > eps * zahlen || zahlen - result * result > eps * zahlen) {
            result = 0.5 * (result + zahlen / result);
        }
    } else if (choice == 7) {
        result = 1.0;
        int gueltig = 0;

        while (!gueltig) {
            printf("Zahl von 0 bis 170: ");
            zahlen = read_double();

            if (zahlen == 0 || zahlen == 1) {
                return 1;
            } else if (zahlen < 0 || zahlen > 170) {
                printf("Fakultaet nur fuer Zahlen von 0 bis 170 moeglich\n");
            } else if (zahlen != (long) zahlen) {
                printf("Fakultaet nur fuer ganze Zahlen moeglich\n");
            } else {
                gueltig = 1;
            }
        }
        for (int i = 2; i <= zahlen; i++) {
            result *= i;
        }
    }

    return result;
}
