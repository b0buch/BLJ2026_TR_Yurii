#include <stdio.h>

#include "input.h"
#include "basic_ops.h"
#include "advanced_ops.h"


int main() {
    int choice = 0;
    int anzahl = 0;
    double result = 0.0;

    do {
        printf("Waehlen Operator\n"
            "1. +\n"
            "2. -\n"
            "3. *\n"
            "4. /\n"
            "5. Exponenten\n"
            "6. Wurzeln\n"
            "7. Fakultaet\n"
            "0. Exit\n");

        choice = read_int();

        switch (choice) {
            case 1:
            case 2:
            case 3:
            case 4:
                anzahl = input(choice);
                result = basic_ops(anzahl, choice);
                printf("Zahlen: %d, result: %g\n", anzahl, result);
                break;
            case 5:
                anzahl = input(choice);
                result = advanced_ops(anzahl, choice);
                printf("result: %g\n", result);
                break;
            case 6:
            case 7:
                result = advanced_ops(1, choice);
                printf("result: %g\n", result);
                break;
            case 0:
                break;
            default:
                printf("Ungueltige auswahl\n");
                break;
        }
    } while (choice != 0);

    printf("Exit.....");

    return 0;
}
