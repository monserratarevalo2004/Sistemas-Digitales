#include<iostream>

using namespace std;

class InteresSimple{
	
	private:
	
	double capital;
	double tasa;
	double tiempo;
	
	public:
		
		InteresSimple(){
			capital=33;
			tasa=20;
			tiempo=2;
		}
		
		void valor(double entradacap, double entradatasa, double entradat){
			
			capital=entradacap;
			tasa=entradatasa;
			tiempo=entradat;
		}
		
		double interes(){
			
			return capital*tasa*tiempo;
			
		}
	
};

int main(){
	
	InteresSimple calculo;
	
	double capital;
	double tasa;
	double tiempo;
	
	cout<<"-----INTERES SIMPLE-------"<<"\n\n";
	
	cout<<"INGRESE EL VALOR EN DOLARES"<<"\n\n";
	cin>>capital;
	cout<<"\n\n";
	cout<<"INGRESE EL VALOR DE LA TASA EN PORCENTAJE"<<"\n\n";
	cin>>tasa;
	cout<<"\n\n";
	cout<<"INGRESE EL VALOR DEL TIEMPO EN MESES"<<"\n\n";
	cin>>tiempo;
	cout<<"\n\n";
	calculo.valor(capital, tasa, tiempo);
	
	cout<<"INTERES SIMPLE:  "<<calculo.interes()<<"\n\n";
	
	return 0;

}
