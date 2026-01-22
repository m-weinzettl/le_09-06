#pragma once

typedef struct _artikel_ {
	char artikel_name[50];
	int artikel_menge;
	double artikel_preis;
}artikel;

void show_menu(artikel* liste, int* count);
void artikel_add(artikel* liste, int* count);
void artikel_show(artikel* liste, int count);
void input_error();
void fgets_clear(char* string);
double scanf_s_clear_double();
int scanf_s_clear_int();