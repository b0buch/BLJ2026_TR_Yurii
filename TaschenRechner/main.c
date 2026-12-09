#include <stdio.h>

#include "input.h"
#include "basic_ops.h"
#include "advanced_ops.h"


int main() {

    int choice = 0;
    int a = 0;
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

        scanf("%d", &choice);
        switch (choice) {
            case 1:
                a = input(choice);
                result = basic_ops(a, choice);
                printf("Zahlen: %d, result: %.2f\n", a, result);
                break;
            case 2:
                a = input(choice);
                result = basic_ops(a, choice);
                printf("Zahlen: %d, result: %.2f\n", a, result);
                break;
            case 3:
                a = input(choice);
                result = basic_ops(a, choice);
                printf("Zahlen: %d, result: %.2f\n", a, result);
                break;
            case 4:
                a = input(choice);
                result = basic_ops(a, choice);
                printf("Zahlen: %d, result: %.2f\n", a, result);
                break;
            case 5:
                a = input(choice);
                result = advanced_ops(a, choice);
                printf("result: %.2f\n", result);
                break;
            case 6:
                result = advanced_ops(1, choice);
                if (result < 1) {
                    printf("result: %e\n", result);
                }else {
                    printf("result: %.2f\n", result);
                }
                break;
            case 7:
                result = advanced_ops(1, choice);
                printf("result: %.2f\n", result);
                break;
            case 0:
                break;
            default:
                printf("Ungueltige auswahl\n");
        }
    }while (choice != 0);

    printf("Exit.....");

    return 0;
}