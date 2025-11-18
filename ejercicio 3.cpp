#include<iostream>
using namespace std;
double calcularDescuento(double precio,double porcentaje){
	return precio*(porcentaje/100.0);
}
double calcularTotalPagar(double precio, double porcFidelidad,double porPromo){
	double descFidelidad=calcularDescuento(precio,porcFidelidad);
	double desPromo=calcularDescuento(precio,porPromo);
	double total=precio-descFidelidad-desPromo;
	return total;
}
int main(){
	double precio,porcFidelidad,porcPromo;
	
	
	cout<<"Ingrese el precio del plan mensual: ";
	cin>>precio;
	cout<<"Ingrese los porcentajes de los dos descuentos de fidelidad:"<<endl; 
	cin>>porcFidelidad;
	cout<<"y de promocion: "<<endl;
	cin>>porcPromo;
	double preciofinal=calcularTotalPagar(precio,porcFidelidad,porcPromo);
	cout<<"El total a pagar aplicado los dos descuentos es: "<<preciofinal<<endl;
	return 0;
	
}
