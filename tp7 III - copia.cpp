#include <iostream>
using namespace std;
class Cuadrado{
private:
int lado1;
public:
void inicializar(int l1){
lado1= l1;
}
void superficie (){
int superficie=0;
superficie= lado1 * lado1;
cout<<"la superficie es: "<<superficie<<endl;
}
void perimetro (){
int perimetro=0;
perimetro= lado1 * 4;
cout<<"el perimetro es: "<<perimetro<<endl;
}
};

int main (){
Cuadrado cuadrado;
int l1;
cout<<"ingrese un lado del cuadrado: ";
cin>>l1;
cuadrado.inicializar(l1);
cuadrado.superficie();
cuadrado.perimetro();
return 0;
}
 


