#include <stdio.h>

#include "functions.h"

int main() {
	artikel liste[20];
	int count = 0;

	show_menu(liste, &count);
	printf("test");

	return 0;
}

/*
Erstellen Sie ein C-Programm, das eine einfache Einkaufsliste verwaltet. Das Programm soll es dem Benutzer ermöglichen, Artikel hinzuzufügen, die Einkaufsliste anzuzeigen und die Gesamtmenge der Artikel zu berechnen.
 Anforderungen:
Struktur verwenden:
Definieren Sie eine Struktur `Einkaufsartikel`, die die folgenden Eigenschaften hat:
char name[50]: Name des Artikels
int menge: Anzahl der Artikel
float preis: Preis pro Stück des Artikels

Daten erfassen:
Erstellen Sie eine Funktion `artikelHinzufuegen`, die einen neuen Artikel erfasst und die Daten in einem Array speichert.
Das Programm soll maximal 20 Artikel speichern können.
Einkaufsliste anzeigen:
Erstellen Sie eine Funktion `einkaufslisteAnzeigen`, die alle gespeicherten Artikel mit ihren Details (Name, Menge, Preis pro Stück) auf dem Bildschirm anzeigt.
Geben Sie zusätzlich den Gesamtpreis jedes Artikels (Menge * Preis) und die Gesamtkosten aller Artikel in der Einkaufsliste aus.
Menü und Interaktion:
Erstellen Sie ein Menüsystem, das dem Benutzer die folgenden Optionen bietet:
	 1. Artikel hinzufügen
	 2. Einkaufsliste anzeigen
	 3. Programm beenden

Hinweise:
Verwenden Sie ein Array von Strukturen, um die Artikel zu speichern.
Implementieren Sie eine Funktion, die den Gesamtpreis jedes Artikels berechnet.
Die Gesamtkosten aller Artikel sollten ebenfalls berechnet und angezeigt werden.
Verwenden Sie einfache Eingabeüberprüfungen, um sicherzustellen, dass die Menge und der Preis gültig sind (z.B. keine negativen Zahlen).

*/