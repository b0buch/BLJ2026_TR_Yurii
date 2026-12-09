#include <stdio.h>
#include "input.h"

int input(int choice) {
    int a = 0;
    if (choice < 5) {
        while (a <= 1 || a >= 11) {
            printf("Wie viel Zahlen von 2 bis 10: \n");
            scanf("%d",&a);
            if (a <= 1 || a >= 11) {
                printf("Ungueltige Zahl\n");
            }
        }
    }else if (choice == 5) {
            while (a <= 0 || a >= 11) {
                printf("Waechlen Exponent von 1 bis 10: \n");
                scanf("%d",&a);
                if (a <= 0 || a >= 11) {
                    printf("Ungueltige Zahl\n");
                }
            }
        }
        return a;
    }

