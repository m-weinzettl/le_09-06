#include <stdio.h>
#include <string.h>
#include "functions.h"

void show_menu(artikel* liste, int* count) {
	int choice;
	while (1) {
		printf("\nHauptmenü:\n");
		printf("1 - Artikel hinzufügen\n");
		printf("2 - Einkaufsliste anzeigen\n");
		printf("3 - Programm beenden\n");
		printf("Eingabe: ");

		choice = scanf_s_clear_int();

		switch (choice) {
		case 1:
			artikel_add(liste, count);
			break;
		case 2:
			artikel_show(liste, *count);
			break;
		case 3:
			printf("Programm wird geschlossen.\n");
			return;
		default:
			input_error();
			break;
		}
	}
}

void artikel_add(artikel* liste, int* count) {
    if (*count >= 20) {
        printf("Liste ist voll\n");
        return;
    }

    printf("Bitte geben Sie einen Artikel ein: ");
    fgets(liste[*count].artikel_name, sizeof(liste[*count].artikel_name), stdin);
    fgets_clear(liste[*count].artikel_name);

    printf("Artikel '%s' erfolgreich gespeichert.\n", liste[*count].artikel_name);

    int menge;
    while (1) {
        printf("Bitte Menge eingeben: ");
        menge = scanf_s_clear_int();
        if (menge < 0) {
            printf("Menge muss positiv sein!\n");
            continue;
        }
        break;
    }
    liste[*count].artikel_menge = menge;

    double preis;
    while (1) {
        printf("Bitte Preis pro Stück eingeben (. für Centbeträge verwenden!): ");
        preis = scanf_s_clear_double();
        if (preis < 0) {
            printf("Preis muss positiv sein!\n");
            continue;
        }
        break;
    }
    liste[*count].artikel_preis = preis;

   // double summe = liste[*count].artikel_menge * liste[*count].artikel_preis;

    printf("Artikel '%s' mit Menge %d und Preis %.2lf erfolgreich gespeichert.\n",
        liste[*count].artikel_name,
        liste[*count].artikel_menge,
        liste[*count].artikel_preis);

    (*count)++;
}

void artikel_show(artikel* liste, int count) {
    double gesamt_preis = 0.0;
    if (count == 0) {
        printf("Liste ist Leer!\n");
        return;
    }
    
    
    printf("\n\nAlle Artikel; \n");
    for (int i = 0; i < count; i++) {
        double gesamt_preis = liste[i].artikel_menge * liste[i].artikel_preis;
        printf("Artikel: %s | Menge: %d | Einzelpreis: %.2lf:\nGesamtpreis: %.2lf", 
            liste[i].artikel_name,
            liste[i].artikel_menge,
            liste[i].artikel_preis,
            gesamt_preis);
    }
}

void input_error() {
    printf("Ungültige Eingabe!\n");
    return;
}

int scanf_s_clear_int() {
    int i;
    while (1) {
        if (scanf_s("%d", &i) != 1) {
            input_error();
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            continue;
        }
        while (getchar() != '\n');
        return i;
    }
}

double scanf_s_clear_double() {
    double d;
    while (1) {
        if (scanf_s("%lf", &d) != 1) {
            input_error();
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            continue;
        }
        while (getchar() != '\n');
        return d;
    }
}

void fgets_clear(char* str) {
	size_t len = strlen(str);
	if (len > 0 && str[len - 1] == '\n') {
		str[len - 1] = '\0';
	}
}