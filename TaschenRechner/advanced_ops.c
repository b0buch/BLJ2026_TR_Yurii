#include <stdio.h>

#include "advanced_ops.h"

double advanced_ops(int a, int choice) {
    double zahlen[a];
    double result = 0.0;

    if (choice == 5) {
        printf("Zahl: ");
        scanf("%lf", &zahlen[0]);
        result = zahlen[0];
        for (int i = 0; i < a-1; i++) {
            result = result * zahlen[0];
        }
    }else if (choice == 6) {
        for (int i = 0; i < a; i++) {
            printf("Zahl: ");
            scanf("%lf", &zahlen[0]);
            if (zahlen[0] < 0) {
                printf("Error\n");
                i--;
            }else if (zahlen[0] == 0) {
                result = 0;
                return result;
            }
        }
        result = zahlen[0];
        double eps = 1e-10;

        while (result * result - zahlen[0] > eps * zahlen[0] || zahlen[0] - result * result > eps * zahlen[0]) {
            result = 0.5 * (result + zahlen[0] / result);
        }
    }else if (choice == 7) {
        result = 1.0;
        int gueltig = 0;

        while (!gueltig) {
            printf("Zahl von 0 bis 170: ");
            scanf("%lf", &zahlen[0]);
            if (zahlen[0] == 0 || zahlen[0] == 1) {
                return 1;
            }else if (zahlen[0] < 0 || zahlen[0] > 170) {
                printf("Fakultaet nur fuer Zahlen von 0 bis 170 moeglich\n");
            }else if (zahlen[0] != (long)zahlen[0]) {
                printf("Fakultaet nur fuer ganze Zahlen moeglich\n");
            }else {
                gueltig = 1;
            }
        }
        for (int i = 2; i <= zahlen[0]; i++) {
            result *= i;
        }
    }

    return result;
}