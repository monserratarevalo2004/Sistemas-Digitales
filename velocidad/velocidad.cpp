#include <iostream>

using namespace std;

class Velocidad{
	
	private:
	
	double distancia;
	double tiempo;
	
	public:
		
		Velocidad(){
			
			distancia=27;
			tiempo=3;
		}
		
		void valor(double entradadist, double entradat){
			
			distancia=entradadist;
			tiempo=entradat;	
			
		}
		
		double velocidad (){
			
			return (distancia/tiempo);
			
		}
};

int main(){
	
	Velocidad calculo;
	double distancia;
	double tiempo;
	
	cout<<"------DISTANCIA Y TIEMPO------"<<"\n\n";
	
	cout<<"INGRESE EL VALOR DE LA DISTANCIA"<<"\n\n";
	cin>>distancia;
	cout<<"\n\n";
	
	cout<<"INGRESE EL VALOR DEL TIEMPO"<<"\n\n";
	
	cin>>tiempo;
	cout<<"\n\n";
	calculo.valor(distancia, tiempo);
	
	cout<<"VELOCIDAD:  "<<calculo.velocidad()<<"\n\n";
	
	return 0;

}
