#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>

using namespace std;
int main(){
	
	string empresas[5] = {"Empresa 1","Empresa 2","Empresa 3","Empresa 4","Empresa 5"}; // variables, arreglos y matrices que voy a usar
	ifstream datos2023("input/ingresos-2023.csv");
	ifstream datos2024("input/ingresos-2024.csv");
	ifstream datos2025("input/ingresos-2025.csv");
	ofstream salida("output/salida.txt");
	string linea;
	int matriz2023[5][12];
	int matriz2024[5][12];
	int matriz2025[5][12];
	int ventas2023[5];
	int ventas2024[5];
	int ventas2025[5];
	int ventastotales[5];
	int suma=0;
	
	if( datos2023.is_open() && datos2024.is_open() && datos2025.is_open() && salida.is_open() ){ // verifico que los 4 archivos esten abiertos correctamente
		cout<<"archivo abierto"<<endl;
		int fila=0;
		int columna=0;
		while(getline(datos2023,linea)){ // tomo linea por linea el primer archivo
			stringstream ss (linea); // convierto cada linea en un stringstream
			string valor;
			while(getline(ss,valor,',')){ // tomo cada valor de la linea
				matriz2023[fila][columna]=stoi(valor); //convierto el valor string en un entero y lo guardo en su respectiva posicion en la matriz de 2023
				columna++;
			}
			fila++;
			columna=0;
		}
		fila=0;
		while(getline(datos2024,linea)){ // exactamente lo mismo que la matriz de 2023 pero en 2024
			stringstream ss (linea);
			string valor;
			while(getline(ss,valor,',')){
				matriz2024[fila][columna]=stoi(valor);
				columna++;
			}
			fila++;
			columna=0;
		}
		fila=0;
		while(getline(datos2025,linea)){ // igual pero en 2025
			stringstream ss (linea);
			string valor;
			while(getline(ss,valor,',')){
				matriz2025[fila][columna]=stoi(valor);
				columna++;
			}
			fila++;
			columna=0;
		}
		fila=0;
		
		for(int i=0;i<5;i++){ // tomo los valores de una empresa y los sumo en una variable temporal, para luego guardarlos en un arreglo
			for(int j=0;j<12;j++){
				suma=suma+matriz2023[i][j];
			}
			ventas2023[i]=suma;
			suma=0;
		}
		for(int i=0;i<5;i++){ // lo mismo pero para 2024
			for(int j=0;j<12;j++){
				suma=suma+matriz2024[i][j];
			}
			ventas2024[i]=suma;
			suma=0;
		}
		for(int i=0;i<5;i++){ // lo mismo pero para 2025
			for(int j=0;j<12;j++){
				suma=suma+matriz2025[i][j];
			}
			ventas2025[i]=suma;
			suma=0;
		}
		for(int i=0;i<5;i++){ // sumo las ventas de cada año en un arreglo total
			ventastotales[i]=ventas2023[i]+ventas2024[i]+ventas2025[i];
		}
		
		salida<<"Año 2023:"<<endl; // empiezo a escribir en el documento de salida 
		for(int i=0;i<5;i++){
			salida<<"los ingresos de la empresa "<<i+1<<" son: "<<ventas2023[i]<<endl;
		}
		salida<<endl<<"Año 2024:"<<endl;
		for(int i=0;i<5;i++){
			salida<<"los ingresos de la empresa "<<i+1<<" son: "<<ventas2024[i]<<endl;
		}
		salida<<endl<<"Año 2025:"<<endl;
		for(int i=0;i<5;i++){
			salida<<"los ingresos de la empresa "<<i+1<<" son: "<<ventas2025[i]<<endl;
		}
		
		salida<<endl<<"total:"<<endl;
		for(int i=0;i<5;i++){
			salida<<"los ingresos totales de la empresa "<<i+1<<" son: "<<ventastotales[i]<<endl;
		}
	}else{cout<<"error al abrir archivos";} // en caso de que algun archivo no se abra correctamente
}
