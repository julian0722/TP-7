#include <iostream>
#include <string>
using namespace std;
class Empleado{
private:
int sueldo;
string nombre;
public:
void inicializar (int s, string n){
sueldo=s;
nombre=n;
}
void impuestos (){
if (sueldo>3000){
cout<<"el empleado debe pagar impuestos"<<endl;
}else{
cout<<"no debe pagar impuestos "<<endl;

}
}
void datos (){
cout<<"nombre del empleado: "<<nombre<<endl;
cout<<"sueldo del empleado: "<<sueldo<<endl;
}
};
int main (){
Empleado empleado;
string nombre;
int sueldo;
cout<<"ingrese su nombre: ";
cin>>nombre;
cout<<"ingrese su sueldo: ";
cin>>sueldo;
empleado.inicializar(sueldo, nombre);
empleado.datos();
empleado.impuestos();
return 0;
}


 

