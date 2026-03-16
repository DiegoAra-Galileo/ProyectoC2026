#include <stdio.h>

#define GTQ_TO_USD 0.1285
#define GTQ_TO_EUR 0.1183
#define USD_TO_GTQ 7.78
#define USD_TO_EUR 0.92
#define EUR_TO_GTQ 8.45
#define EUR_TO_USD 1.087

void clearScreen() {
    printf("\n");
}

void printHeader() {
    printf("╔══════════════════════════════════════╗\n");
    printf("║     CONVERSOR DE MONEDAS             ║\n");
    printf("║  Quetzales | Dólares | Euros         ║\n");
    printf("╚══════════════════════════════════════╝\n\n");
}

void printMenu() {
    printf("┌──────────────────────────────────────┐\n");
    printf("│         SELECCIONA CONVERSIÓN         │\n");
    printf("├──────────────────────────────────────┤\n");
    printf("│  1. Quetzales (GTQ) → Dólares (USD)  │\n");
    printf("│  2. Quetzales (GTQ) → Euros   (EUR)  │\n");
    printf("│  3. Dólares   (USD) → Quetzales(GTQ) │\n");
    printf("│  4. Dólares   (USD) → Euros   (EUR)  │\n");
    printf("│  5. Euros     (EUR) → Quetzales(GTQ) │\n");
    printf("│  6. Euros     (EUR) → Dólares (USD)  │\n");
    printf("│  0. Salir                            │\n");
    printf("└──────────────────────────────────────┘\n");
}

void convertCurrency(int option) {
    double amount, result;
    const char *fromCurrency, *toCurrency, *fromSymbol, *toSymbol;
    double rate;

    switch(option) {
        case 1: fromCurrency = "Quetzales"; toCurrency = "Dólares";    fromSymbol = "Q";  toSymbol = "$";  rate = GTQ_TO_USD; break;
        case 2: fromCurrency = "Quetzales"; toCurrency = "Euros";      fromSymbol = "Q";  toSymbol = "€";  rate = GTQ_TO_EUR; break;
        case 3: fromCurrency = "Dólares";   toCurrency = "Quetzales";  fromSymbol = "$";  toSymbol = "Q";  rate = USD_TO_GTQ; break;
        case 4: fromCurrency = "Dólares";   toCurrency = "Euros";      fromSymbol = "$";  toSymbol = "€";  rate = USD_TO_EUR; break;
        case 5: fromCurrency = "Euros";     toCurrency = "Quetzales";  fromSymbol = "€";  toSymbol = "Q";  rate = EUR_TO_GTQ; break;
        case 6: fromCurrency = "Euros";     toCurrency = "Dólares";    fromSymbol = "€";  toSymbol = "$";  rate = EUR_TO_USD; break;
        default: return;
    }

    printf("\n┌──────────────────────────────────────┐\n");
    printf("│  Convirtiendo: %-8s → %-10s │\n", fromCurrency, toCurrency);
    printf("└──────────────────────────────────────┘\n");
    printf("  Ingresa el monto en %s (%s): ", fromCurrency, fromSymbol);

    if (scanf("%lf", &amount) != 1 || amount < 0) {
        printf("\n  ⚠ Error: ingresa un número válido y positivo.\n");
        while(getchar() != '\n');
        return;
    }

    result = amount * rate;

    printf("\n  ┌────────────────────────────────┐\n");
    printf("  │  %s%.2f  →  %s%.2f\n", fromSymbol, amount, toSymbol, result);
    printf("  │  Tasa: 1 %s = %.4f %s\n", fromSymbol, rate, toSymbol);
    printf("  └────────────────────────────────┘\n");
}

int main() {
    int option;

    printHeader();

    do {
        printMenu();
        printf("\n  Opción: ");

        if (scanf("%d", &option) != 1) {
            printf("\n  ⚠ Entrada inválida. Intenta de nuevo.\n\n");
            while(getchar() != '\n');
            continue;
        }

        if (option == 0) {
            printf("\n  ¡Hasta luego! 👋\n\n");
            break;
        }

        if (option >= 1 && option <= 6) {
            convertCurrency(option);
        } else {
            printf("\n  ⚠ Opción no válida. Elige entre 0 y 6.\n");
        }

        printf("\n");

    } while (option != 0);

    return 0;
}