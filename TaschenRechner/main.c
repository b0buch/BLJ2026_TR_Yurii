#include <stdio.h>

#include "input.h"
#include "basic_ops.h"
#include "advanced_ops.h"
#include "geometrie_ops.h"


int main() {
    int hauptwahl = 0;
    int geoWahl = 0;
    int formWahl = 0;
    int anzahl = 0;
    double result = 0.0;
    int FlaecheVolumen = 0;

    do {
        printf("1. Algebra\n"
            "2. Geometrie\n"
            "0. Exit\n");

        hauptwahl = read_int();

        if (hauptwahl == 0) {
            break;
        } else if (hauptwahl == 1) {
            do {
                printf("Waehlen Operator\n"
                    "1. +\n"
                    "2. -\n"
                    "3. *\n"
                    "4. /\n"
                    "5. Exponenten\n"
                    "6. Wurzeln\n"
                    "7. Fakultaet\n"
                    "8. Zurueck\n"
                    "0. Exit\n");

                formWahl = read_int();

                switch (formWahl) {
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                        anzahl = input(formWahl);
                        result = basic_ops(anzahl, formWahl);
                        printf("Zahlen: %d, result: %g\n", anzahl, result);
                        break;
                    case 5:
                        anzahl = input(formWahl);
                        result = advanced_ops(anzahl, formWahl);
                        printf("result: %g\n", result);
                        break;
                    case 6:
                    case 7:
                        result = advanced_ops(1, formWahl);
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
            } while (formWahl != 8);
        } else if (hauptwahl == 2) {
            do {
                printf("1. Flaeche\n"
                    "2. Volumen\n"
                    "3. Zurueck\n"
                    "0. Exit\n");

                geoWahl = read_int();

                switch (geoWahl) {
                    case 1:
                        FlaecheVolumen = 1;

                        printf("1. Kreis\n"
                            "2. Quadrat\n"
                            "3. Rechteck\n"
                            "4. Dreieck\n"
                            "5. Trapez\n"
                            "6. Zurueck\n"
                            "0. Exit\n");

                        formWahl = read_int();

                        switch (formWahl) {
                            case 1:
                                result = geometrie_ops(FlaecheVolumen, formWahl);
                                printf("Flaeche von Kreis: %g\n", result);
                                break;
                            case 2:
                                result = geometrie_ops(FlaecheVolumen, formWahl);
                                printf("Flaeche von Quadrat: %g\n", result);
                                break;
                            case 3:
                                result = geometrie_ops(FlaecheVolumen, formWahl);
                                printf("Flaeche von Rechteck: %g\n", result);
                                break;
                            case 4:
                                result = geometrie_ops(FlaecheVolumen, formWahl);
                                printf("Flaeche von Dreieck: %g\n", result);
                                break;
                            case 5:
                                result = geometrie_ops(FlaecheVolumen, formWahl);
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
                        break;
                    case 2:
                        FlaecheVolumen = 2;

                        printf("1. Kugel\n"
                            "2. Wuerfel\n"
                            "3. Quader\n"
                            "4. Zylinder\n"
                            "5. Kegel\n"
                            "6. Zurueck\n"
                            "0. Exit\n");

                        formWahl = read_int();

                        switch (formWahl) {
                            case 1:
                                result = geometrie_ops(FlaecheVolumen, formWahl);
                                printf("Volumen von Kugel: %g\n", result);
                                break;
                            case 2:
                                result = geometrie_ops(FlaecheVolumen, formWahl);
                                printf("Volumen von Wuerfel: %g\n", result);
                                break;
                            case 3:
                                result = geometrie_ops(FlaecheVolumen, formWahl);
                                printf("Volumen von Quader: %g\n", result);
                                break;
                            case 4:
                                result = geometrie_ops(FlaecheVolumen, formWahl);
                                printf("Volumen von Zylinder: %g\n", result);
                                break;
                            case 5:
                                result = geometrie_ops(FlaecheVolumen, formWahl);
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
                        break;
                    case 3:
                        break;
                    case 0:
                        printf("Exit.....");
                        return 0;
                    default:
                        printf("Ungueltige auswahl\n");
                        break;
                }
            } while (geoWahl != 3);
        }
        else{
            printf("Ungueltige auswahl\n");
        }
    } while (hauptwahl != 0);


    printf("Exit.....");

    return 0;
}
