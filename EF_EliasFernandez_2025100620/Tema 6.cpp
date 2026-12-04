#include <iostream>
using namespace std;

//Definicion formal del strct
struct empleado{
 int id;
 float saladioBase;
 float Bonificacion;
};

int main(){
	//Declaracion de variable
	empleado emp;
	
	//Asignacion de valores
	emp.id = 101;
	emp.saladioBase = 2500000.0f;
	emp.Bonificacion = 350000.0f;
	
	//calculo de salario total
	float salarioTotal = emp.saladioBase + emp.Bonificacion;
	
	//Impresion de resultados
	cout<< "ID del empleado: " << emp.id << endl;
	cout<< "Salario Toal: " <<salarioTotal << endl;
}
