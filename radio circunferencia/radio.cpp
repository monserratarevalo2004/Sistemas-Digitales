#include <iostream>

using namespace std;

class Circulo{
	
	private:
	
	double radio;
	
	public:
		
		Circulo(){
			radio = 27;
		}
		
		void valor(double valor){
			radio = valor;
		}
		
		double area(){
			
			return (radio*radio)*3.1415;
			
		}
		double longitud(){
			
			return 2*3.1415*radio;
		}
};

int main(){
	
	Circulo calculo;
	double radio;
	
	cout<<"-----AREA Y LONGITUD-------"<<"\n\n";
	
	cout<<"INGRESE EL VALOR DEL RADIO"<<"\n\n";
	cin>>radio;
	cout<<"\n\n";
	calculo.valor(radio);
	
	cout<<"AREA:  "<<calculo.area()<<"\n\n";
	cout<<"LONGITUD:    "<<calculo.longitud()<<endl;
	
	return 0;

}
