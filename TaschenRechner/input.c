#include <stdio.h>
#include "input.h"

int input(int choice) {
    int anzahl = 0;
    if (choice < 5) {
        while (anzahl <= 1 || anzahl >= 11) {
            printf("Wie viele Zahlen von 2 bis 10: \n");

            anzahl = read_int();

            if (anzahl <= 1 || anzahl >= 11) {
                printf("Ungueltige Zahl\n");
            }
        }
    } else if (choice == 5) {
        while (anzahl <= 0 || anzahl >= 11) {
            printf("Waehle Exponent von 1 bis 10: \n");

            anzahl = read_int();

            if (anzahl <= 0 || anzahl >= 11) {
                printf("Ungueltige Zahl\n");
            }
        }
    } else {
        printf("Ungueltige Zahl\n");
        anzahl = 0;
    }
    return anzahl;
}


int read_int(void) {
    int zahl;
    int ok;
    int c;

    while (1) {
        ok = scanf("%d", &zahl);
        while ((c = getchar()) != '\n' && c != EOF); // буфер чистится ВСЕГДА

        if (ok == 1) {
            return zahl;
        }
        printf("Ungueltige Eingabe, bitte eine Zahl eingeben: ");
    }
}

double read_double(void) {
    double zahl;
    int ok;
    int c;

    while (1) {
        ok = scanf("%lf", &zahl);
        while ((c = getchar()) != '\n' && c != EOF); // буфер чистится ВСЕГДА

        if (ok == 1) {
            return zahl;
        }
        printf("Ungueltige Eingabe, bitte eine Zahl eingeben: ");
    }
}
