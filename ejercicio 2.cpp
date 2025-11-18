#include <iostream>
#include <string>
using namespace std;

void ingresarDatos(double arr[], int tamanio) {
    for (int i = 0; i < tamanio; i++) {
        cout << "Ingrese el precio " << i + 1 << ": ";
        cin >> arr[i];
    }
}

void encontrarMayorMenor(double arr[], int tamanio, double &mayor, double &menor) {
    mayor = arr[0];
    menor = arr[0];

    for (int i = 1; i < tamanio; i++) {
        if (arr[i] > mayor) {
            mayor = arr[i];
        }
        if (arr[i] < menor) {
            menor = arr[i];
        }
    }
}

void mostrarDatosProgramador() {
    cout << "---- Datos del Programador ----"<<endl;
    cout << "Nombre: Marjorie Valdivieso"<<endl;
    cout << "Edad: 20 anios"<<endl;
    cout << "Numero de cedula: 0606020519"<<endl;
}

void calcularDescuento() {
    string producto;
    double precio, descuento, precioFinal;

    cout << "Ingrese el nombre del producto: ";
    cin >> producto;

    cout << "Ingrese el precio del producto: ";
    cin >> precio;

    if (precio > 1000) {
        descuento = precio * 0.10;          
        precioFinal = precio - descuento;
        cout << "Precio final con el 10% de descuento: " << precioFinal << endl;
    } else {
        cout << "No aplica descuento. Precio final: " << precio << endl;
    }
}

int main() {
    const int tamanio = 8;
    double arr[tamanio];
    double mayor, menor;

    ingresarDatos(arr, tamanio);
    encontrarMayorMenor(arr, tamanio, mayor, menor);

    cout << "El mayor precio ingresado es: " << mayor << endl;
    cout << "El menor precio ingresado es: " << menor << endl;

    mostrarDatosProgramador();
    calcularDescuento();

    return 0;
}
