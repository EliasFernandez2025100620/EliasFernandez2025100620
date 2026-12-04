#include <iostream>
using namespace std;

int main (){
	int suma = 0;
	int contador = 0;
	
	cout<< "multiplos de 5 entre 5 y 50:" <<endl;
	
	for(int i = 5; i <= 50; i += 5){
		cout<< i << "";
		suma+=i;
		contador++;
	}
	cout << "\n\nSuma total de los multiplos:" << suma << endl;
	cout << "Cantidad de los multiplos procesados:" << contador << endl;
	
	return 0;
}
