#include <iostream>

using namespace std;

class ConversorTemperatura{
	
	private:
	
	double gradosc;
	
	public:
		
		ConversorTemperatura(){
			gradosc = 27;
		}
		
		void valor(double grado){
			gradosc = grado;
		}
		
		double grados(){
			
			return (gradosc*1.8) + 32.0;
			
		}
		int kelvin(){
			
			return gradosc + 273;
		}
};

int main(){
	
	ConversorTemperatura conversor;
	double grados;
	
	cout<<"-----CONVERSOR DE TEMPERATURA-------"<<"\n\n";
	
	cout<<"INGRESE EL VALOR EN GRADOS CELSIUS"<<"\n\n";
	cin>>grados;
	cout<<"\n\n";
	conversor.valor(grados);
	
	cout<<"GRADOS FARENHEIT:  "<<conversor.grados()<<"\n\n";
	cout<<"GRADOS KELVIN:    "<<conversor.kelvin()<<endl;
	
	return 0;

}
