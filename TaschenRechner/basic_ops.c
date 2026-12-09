#include <stdio.h>

#include "basic_ops.h"

double basic_ops(int a, int choice) {
    double zahlen[a];
    double result = 0.0;

    if (choice == 1) {
        for (int i = 0; i < a; i++) {
            printf("%d Zahl: ", i + 1);
            scanf("%lf", &zahlen[i]);
        }
        for (int i = 0; i < a; i++) {
            result = result + zahlen[i];
        }
    }else if (choice == 2) {
        for (int i = 0; i < a; i++) {
            printf("%d Zahl: ", i + 1);
            scanf("%lf", &zahlen[i]);
        }
        result = zahlen[0];
        for (int i = 0; i < a-1; i++) {
            result = result - zahlen[i + 1];
        }
    }else if (choice == 3) {
        for (int i = 0; i < a; i++) {
            printf("%d Zahl: ", i + 1);
            scanf("%lf", &zahlen[i]);
        }
        result = zahlen[0];
        for (int i = 0; i < a-1; i++) {
            result = result * zahlen[i + 1];
        }
    }else if (choice == 4) {
        for (int i = 0; i < a; i++) {
            printf("%d Zahl: ", i + 1);
            scanf("%lf", &zahlen[i]);
            if (zahlen[0] == 0) {
                return result = 0;
            }
            if (i > 0 && zahlen[i] == 0) {
                    printf("Error\n");
                    i--;
            }
        }
        result = zahlen[0];
        for (int i = 0; i < a-1; i++) {
            result = result / zahlen[i + 1];
        }
    }
    return result;
}
