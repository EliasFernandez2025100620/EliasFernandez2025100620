#include <iostream>

using namespace std;

int main(){
	float temp;
	cout<< "ingrese la temperatura actual en grado celsius ";
	cin>> temp;
	
	if (temp>=30){
		cout<< "clima caluroso" << endl;
	}else if(temp>15){
		cout<<"clima frio" << endl;
	}else{
        cout << "clima templado" << endl;	
	}
	return 0;
}
