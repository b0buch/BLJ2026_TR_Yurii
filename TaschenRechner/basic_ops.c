#include <stdio.h>

#include "basic_ops.h"

#include "input.h"

double basic_ops(int anzahl, int choice) {
    if (anzahl <= 0) {
        return 0;
    }
    double zahlen[anzahl];
    double result = 0.0;

    if (choice == 1) {
        for (int i = 0; i < anzahl; i++) {
            printf("%d Zahl: ", i + 1);
            zahlen[i] = read_double();
        }
        for (int i = 0; i < anzahl; i++) {
            result = result + zahlen[i];
        }
    } else if (choice == 2) {
        for (int i = 0; i < anzahl; i++) {
            printf("%d Zahl: ", i + 1);
            zahlen[i] = read_double();
        }
        result = zahlen[0];
        for (int i = 0; i < anzahl - 1; i++) {
            result = result - zahlen[i + 1];
        }
    } else if (choice == 3) {
        for (int i = 0; i < anzahl; i++) {
            printf("%d Zahl: ", i + 1);
            zahlen[i] = read_double();
        }
        result = zahlen[0];
        for (int i = 0; i < anzahl - 1; i++) {
            result = result * zahlen[i + 1];
        }
    } else if (choice == 4) {
        for (int i = 0; i < anzahl; i++) {
            printf("%d Zahl: ", i + 1);

            zahlen[i] = read_double();

            if (i > 0 && zahlen[i] == 0) {
                printf("Division durch 0 nicht moeglich\n");
                i--;
            }
        }
        result = zahlen[0];
        for (int i = 0; i < anzahl - 1; i++) {
            result = result / zahlen[i + 1];
        }
    }
    return result;
}
