#include <iostream>
#include <string>
using namespace std;

double calcularIVA(double precio){
    return precio * 0.15;
}

double calcularICE(double precio){
    return precio * 0.15; 
}

double descuentoTerceraEdad(double precioBase, int edad){
    if(edad > 65){
        return precioBase * 0.50; 
    }
    return 0;
}

double calcularInstalacion(string metodo){
    double instalacion = 120.0;

    if(metodo == "tarjeta"){
        return instalacion - (instalacion * 0.50);
    }
    else if(metodo == "efectivo"){
        return instalacion - (instalacion * 0.10);
    }
    return instalacion; 
}

void mostrarMenu(){
    cout << "===== MENU DE SERVICIOS CLARO EP ====="<<endl;
    cout << "1. Telefonia Fija ($7.99)"<<endl;
    cout << "2. TV Satelital ($28.50)"<<endl;
    cout << "3. Internet Hogar ($18.00)"<<endl;
    cout << "4. Salir"<<endl;
}


int main(){
    int opcion;
    int edad;
    string metodoPago;

    do{
        mostrarMenu();
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        double precioBase = 0;
        double iva = 0;
        double ice = 0;

        switch(opcion){

            case 1:
                precioBase = 7.99;
                iva = calcularIVA(precioBase);
                ice = 0;
                break;

            case 2:
                precioBase = 28.50;
                iva = calcularIVA(precioBase);
                ice = calcularICE(precioBase);
                break;

            case 3:
                precioBase = 18.00;
                iva = calcularIVA(precioBase);
                ice = 0;
                break;

            case 4:
                cout << "Saliendo del sistema..." << endl;
                return 0;

            default:
                cout << "Opcion invalida. Intente de nuevo."<<endl;
                continue;
        }

        
        cout << "Ingrese su edad: ";
        cin >> edad;

        double descEdad = descuentoTerceraEdad(precioBase, edad);
        double precioFinalMensual = (precioBase - descEdad) + iva + ice;

        
        cout << "Metodo de pago (tarjeta / efectivo ): ";
        cin >> metodoPago;

        double costoInstalacion = calcularInstalacion(metodoPago);

        
        cout << "======= Factura======"<<endl;

        switch(opcion){
            case 1: cout << "Servicio: Telefonia Fija"<<endl; break;
            case 2: cout << "Servicio: TV Satelital"<<endl; break;
            case 3: cout << "Servicio: Internet Hogar"<<endl; break;
        }

        cout << "Precio base: $" << precioBase << endl;
        cout << "IVA (15%): $" << iva << endl;
        cout << "ICE (si aplica): $" << ice << endl;
        cout << "Descuento tercera edad: $" << descEdad << endl;
        cout << "Precio mensual final: $" << precioFinalMensual << endl;
        cout << "Costo final de instalacion: $" << costoInstalacion << endl;
        cout << "=======================================\n";

    } while(opcion != 4);

    return 0;
}
