#include <stdio.h>
#include <string.h>
#include "funciones.h"
void ingresarDatos(char nombres[][50], float precios[], int stock[], int cantidad) {
 getchar(); // limpiar buffer
 for (int i = 0; i < cantidad; i++) {
 printf("\nProducto %d:\n", i + 1);
 printf("Ingrese nombre: ");
 fgets(nombres[i], 50, stdin);
 nombres[i][strcspn(nombres[i], "\n")] = '\0';
 // Validación del precio
 do {
 printf("Ingrese precio: ");
 scanf("%f", &precios[i]);
 if (precios[i] < 0)
 printf("Error: El precio no puede ser negativo.\n");
 } while (precios[i] < 0);
 // Validación del stock
 do {
 printf("Ingrese stock: ");
 scanf("%d", &stock[i]);
 if (stock[i] < 0)
 printf("Error: El stock no puede ser negativo.\n");
 } while (stock[i] < 0);
 getchar(); // limpiar buffer again
 }
}
float calcularTotal(float precios[], int stock[], int cantidad) {
 float total = 0;
 for (int i = 0; i < cantidad; i++) {
 total += precios[i] * stock[i];
 }
 return total;
}
float calcularPromedio(float precios[], int cantidad) {
 float suma = 0;
 for (int i = 0; i < cantidad; i++) {
 suma += precios[i];
 }
 return suma / cantidad;
}
int obtenerMasCaro(float precios[], int cantidad) {
 int indice = 0;
 for (int i = 1; i < cantidad; i++) {
 if (precios[i] > precios[indice])
 indice = i;
 }
 return indice;
}
int obtenerMasBarato(float precios[], int cantidad) {
 int indice = 0;
 for (int i = 1; i < cantidad; i++) {
 if (precios[i] < precios[indice])
 indice = i;
 }
 return indice;
}
int buscarProducto(char nombres[][50], int cantidad, char buscado[]) {
 for (int i = 0; i < cantidad; i++) {
 if (strcmp(nombres[i], buscado) == 0)
 return i;
 }
 return -1;
}