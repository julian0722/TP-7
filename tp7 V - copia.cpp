#include <iostream>
using namespace std;
class operaciones {
private:
int val1;
int val2;
public:
void inicializar (int a, int b){
val1=a;
val2=b;
}
void suma (){
float suma=0;
suma= val1 + val2;
cout<<"la suma es de: "<<suma<<endl;
}
void resta (){
int resta=0;
resta= val1 - val2;
cout<<"la resta es: "<<resta<<endl;
}
void division (){
float division = float(val1) / val2;
cout<<"la division es: "<<division<<endl;
}
void multiplicacion (){
int multiplicacion=0;
multiplicacion= val1 * val2;
cout<<"la multplicacion es: "<<multiplicacion<<endl;
}
};
int main (){
int val1;
int val2;
cout<<"ingrese su primer valor: ";
cin>>val1;
cout<<"ingrese su segundo valor: ";
cin>>val2;
operaciones Operaciones;
Operaciones.inicializar(val1,val2);
Operaciones.suma();
Operaciones.resta();
Operaciones.multiplicacion();
Operaciones.division();
return 0;
}






 
