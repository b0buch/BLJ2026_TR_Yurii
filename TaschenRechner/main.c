#include <math.h>
#include <stdio.h>

#include "input.h"
#include "basic_ops.h"
#include "advanced_ops.h"
#include "geometrie_ops.h"


int main() {
    int choice = 0;
    int anzahl = 0;
    double zahl = 0.0;
    double result = 0.0;
    int FlaecheVolumen = 0;

    do {
        printf("1. Algebra\n"
            "2. Geometrie\n"
            "0. Exit\n");

        choice = read_int();

        if (choice == 0) {
            break;
        } else if (choice == 1) {
            do {
                printf("Waehlen Operator\n"
                    "1. +\n"
                    "2. -\n"
                    "3. *\n"
                    "4. /\n"
                    "5. Exponenten\n"
                    "6. Wurzeln\n"
                    "7. Fakultaet\n"
                    "8. Zuruek\n"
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
                    case 8:
                        break;
                    case 0:
                        printf("Exit.....");
                        return 0;
                    default:
                        printf("Ungueltige auswahl\n");
                        break;
                }
            } while (choice != 8);
        } else if (choice == 2) {
            do {
                printf("1. Flaeche\n"
                    "2. Volumen\n"
                    "3. Zuruek\n"
                    "0. Exit\n");

                choice = read_int();

                switch (choice) {
                    case 1:
                        FlaecheVolumen = 1;

                        printf("1. Kreis\n"
                            "2. Quadrat\n"
                            "3. Rechteck\n"
                            "4. Dreieck\n"
                            "5. Trapez\n"
                            "6. Zuruek\n"
                            "0. Exit\n");

                        choice = read_int();

                        switch (choice) {
                            case 1:
                                result = geometrie_ops(FlaecheVolumen, choice);
                                printf("Flaeche von Kreis: %g\n", result);
                                break;
                            case 2:
                                result = geometrie_ops(FlaecheVolumen, choice);
                                printf("Flaeche von Quadrat: %g\n", result);
                                break;
                            case 3:
                                result = geometrie_ops(FlaecheVolumen, choice);
                                printf("Flaeche von Rechteck: %g\n", result);
                                break;
                            case 4:
                                result = geometrie_ops(FlaecheVolumen, choice);
                                printf("Flaeche von Dreieck: %g\n", result);
                                break;
                            case 5:
                                result = geometrie_ops(FlaecheVolumen, choice);
                                printf("Flaeche von Trapez: %g\n", result);
                                break;
                            case 6:
                                break;
                            case 0:
                                printf("Exit.....");
                                return 0;
                            default:
                                printf("Ungueltige auswahl\n");
                                break;
                        }
                    case 2:
                        FlaecheVolumen = 2;

                        printf("1. Kugel\n"
                            "2. Wuerfel\n"
                            "3. Quader\n"
                            "4. Zylinder\n"
                            "5. Kegel\n"
                            "6. Zuruek\n"
                            "0. Exit\n");

                        choice = read_int();

                        switch (choice) {
                            case 1:
                                result = geometrie_ops(FlaecheVolumen, choice);
                                printf("Volumen von Kugel: %g\n", result);
                                break;
                            case 2:
                                result = geometrie_ops(FlaecheVolumen, choice);
                                printf("Volumen von Wuerfel: %g\n", result);
                                break;
                            case 3:
                                result = geometrie_ops(FlaecheVolumen, choice);
                                printf("Volumen von Quader: %g\n", result);
                                break;
                            case 4:
                                result = geometrie_ops(FlaecheVolumen, choice);
                                printf("Volumen von Zylinder: %g\n", result);
                                break;
                            case 5:
                                result = geometrie_ops(FlaecheVolumen, choice);
                                printf("Volumen von Kegel: %g\n", result);
                                break;
                            case 6:
                                break;
                            case 0:
                                printf("Exit.....");
                                return 0;
                            default:
                                printf("Ungueltige auswahl\n");
                                break;
                        }
                    case 3:
                        break;
                    case 0:
                        printf("Exit.....");
                        return 0;
                    default:
                        printf("Ungueltige auswahl\n");
                        break;
                }
            } while (choice != 3);
        }
    } while (choice != 0);


    printf("Exit.....");

    return 0;
}
