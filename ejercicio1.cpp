#include<iostream>
using namespace std;

int main(){
	int arreglo[5];
	bool lleno=false;
	int opcion;
	do{
		cout<<"-------Menu----------"<<endl;
		cout<<"1.Llenar arreglo"<<endl;
		cout<<"2.Sumar los elementos del arreglo"<<endl;
		cout<<"3.Modificar una posicion"<<endl;
		cout<<"4.Salir "<<endl;
		cout<<"Seleccione una opcion"<<endl;
		cin>>opcion;
		
		switch (opcion) {
			case 1:{
				for(int i=0;i<5;i++){
					cout<<"Ingrese el valor para la posicion"<<i<<" ";
					cin>>arreglo[i];
				}
				lleno=true;
				cout<<"Arreglo llenado correctamente"<<endl;
				break;
			}
			case 2:{
				if(!lleno){
					cout<<"El arreglo aun no esta lleno"<<endl;
				}else{
				int suma=0;
				for(int i=0;i<5;i++){
					suma+=arreglo[i];
				}
				cout<<"La suma de los numeros es: "<<suma<<endl;
				}
				break;
			}
			case 3:{
				if(!lleno){
				cout<<"El arreglo no esta lleno"<<endl;
				}else{
					int posicion;
					cout<<"Ingrese la posicion que desea modificar: "<<endl;
					cin>>posicion;
					if(posicion<0 || posicion >4){
						cout<<"Error no se encuntra esa posicion"<<endl;
						
					}else{
						int nuevo_num;
						cout<<"Ingrese el nuevo numero: "<<endl;
						cin>>nuevo_num;
						arreglo[posicion]=nuevo_num;
						cout<<"Nuevo numero actualizado en el arreglo"<<endl;
						
						
					}
				}
				break;
			}
			case 4:
				cout<<"Saliendo del programa";
				break;
			default:
			cout<<"Opcion invalida";
				break;
			
		}
	
}while(opcion !=4);
return 0;
}
