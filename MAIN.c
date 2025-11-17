#include <stdio.h>
#include <string.h>
#include "funciones.h"
int main() {
 int cantidad;
 do {
 printf("Ingrese la cantidad de productos (1 a 10): ");
 scanf("%d", &cantidad);
 if (cantidad <= 0 || cantidad > 10)
 printf("Error: Cantidad fuera de rango.\n");
 } while (cantidad <= 0 || cantidad > 10);
 char nombres[10][50];
 float precios[10];
 int stock[10];
 ingresarDatos(nombres, precios, stock, cantidad);
 int opcion;
 char buscado[50];
 do {
 printf("\n========= MENU =========\n");
 printf("1. Total del inventario\n");
 printf("2. Promedio de precios\n");
 printf("3. Producto mas caro y mas barato\n");
 printf("4. Buscar producto\n");
 printf("5. Salir\n");
 printf("Seleccione una opcion: ");
 scanf("%d", &opcion);
 switch (opcion) {
 case 1:
 printf("Total del inventario: %.2f\n",
 calcularTotal(precios, stock, cantidad));
 break;
 case 2:
 printf("Promedio de precios: %.2f\n",
 calcularPromedio(precios, cantidad));
 break;
 case 3: {
 int caro = obtenerMasCaro(precios, cantidad);
 int barato = obtenerMasBarato(precios, cantidad);
 printf("\nProducto más caro: %s (%.2f)\n",
 nombres[caro], precios[caro]);
 printf("Producto más barato: %s (%.2f)\n",
 nombres[barato], precios[barato]);
 break;
 }
 case 4:
 getchar(); // limpiar buffer
 printf("Ingrese nombre del producto a buscar: ");
 fgets(buscado, 50, stdin);
 buscado[strcspn(buscado, "\n")] = '\0';
 int pos;
 pos = buscarProducto(nombres, cantidad, buscado);
 if (pos != -1)
 printf("Precio: %.2f | Stock: %d\n",
 precios[pos], stock[pos]);
 else
 printf("Producto no se encuentra.\n");
 break;
 case 5:
 printf("Saliendo...\n");
 break;
 default:
 printf("Opcion no valida.\n");
 }
 } while (opcion != 5);
 return 0;
}
CODIGO COMPLETO
#include <stdio.h>
#include <string.h>
// ===========================
// DECLARACIÓN DE FUNCIONES
// ===========================
void ingresarDatos(char nombres[][50], float precios[], int stock[], int cantidad);
float calcularTotal(float precios[], int stock[], int cantidad);
float calcularPromedio(float precios[], int cantidad);
int obtenerMasCaro(float precios[], int cantidad);
int obtenerMasBarato(float precios[], int cantidad);
int buscarProducto(char nombres[][50], int cantidad, char buscado[]);
// ===========================
// IMPLEMENTACIÓN DE FUNCIONES
// ===========================
void ingresarDatos(char nombres[][50], float precios[], int stock[], int cantidad) {
 getchar();
 for (int i = 0; i < cantidad; i++) {
 printf("\nProducto %d:\n", i + 1);
 printf("Ingrese nombre: ");
 fgets(nombres[i], 50, stdin);
 nombres[i][strcspn(nombres[i], "\n")] = '\0';
 do {
 printf("Ingrese precio: ");
 scanf("%f", &precios[i]);
 if (precios[i] < 0)
 printf("Error: El precio no puede ser negativo.\n");
 } while (precios[i] < 0);
 do {
 printf("Ingrese stock: ");
 scanf("%d", &stock[i]);
 if (stock[i] < 0)
 printf("Error: El stock no puede ser negativo.\n");
 } while (stock[i] < 0);
 getchar();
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
// ===========================
// MAIN
// ===========================
int main() {
 int cantidad;
 do {
 printf("Ingrese la cantidad de productos (1 a 10): ");
 scanf("%d", &cantidad);
 if (cantidad <= 0 || cantidad > 10)
 printf("Error: Cantidad fuera de rango.\n");
 } while (cantidad <= 0 || cantidad > 10);
 char nombres[10][50];
 float precios[10];
 int stock[10];
 ingresarDatos(nombres, precios, stock, cantidad);
 int opcion;
 char buscado[50];
 do {
 printf("\n========= MENU =========\n");
 printf("1. Total del inventario\n");
 printf("2. Promedio de precios\n");
 printf("3. Producto mas caro y mas barato\n");
 printf("4. Buscar producto\n");
 printf("5. Salir\n");
 printf("Seleccione una opcion: ");
 scanf("%d", &opcion);
 switch (opcion) {
 case 1:
 printf("Total del inventario: %.2f\n",
 calcularTotal(precios, stock, cantidad));
 break;
 case 2:
 printf("Promedio de precios: %.2f\n",
 calcularPromedio(precios, cantidad));
 break;
 case 3: {
 int caro = obtenerMasCaro(precios, cantidad);
 int barato = obtenerMasBarato(precios, cantidad);
 printf("\nProducto más caro: %s (%.2f)\n",
 nombres[caro], precios[caro]);
 printf("Producto más barato: %s (%.2f)\n",
 nombres[barato], precios[barato]);
 break;
 }
 case 4:
 getchar();
 printf("Ingrese nombre del producto a buscar: ");
 fgets(buscado, 50, stdin);
 buscado[strcspn(buscado, "\n")] = '\0';
 int pos = buscarProducto(nombres, cantidad, buscado);
 if (pos != -1)
 printf("Precio: %.2f | Stock: %d\n",
 precios[pos], stock[pos]);
 else
 printf("Producto no se encuentra.\n");
 break;
 case 5:
 printf("Saliendo...\n");
 break;
 default:
 printf("Opcion no valida.\n");
 }
 } while (opcion != 5);
 return 0;
}