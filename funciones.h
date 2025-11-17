#ifndef FUNCIONES_H
#define FUNCIONES_H
void ingresarDatos(char nombres[][50], float precios[], int stock[], int cantidad);
float calcularTotal(float precios[], int stock[], int cantidad);
float calcularPromedio(float precios[], int cantidad);
int obtenerMasCaro(float precios[], int cantidad);
int obtenerMasBarato(float precios[], int cantidad);
int buscarProducto(char nombres[][50], int cantidad, char buscado[]);
#endif