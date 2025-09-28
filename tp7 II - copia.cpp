#include <iostream>
using namespace std;
class Triangulo {
private:
int lado1, lado2, lado3;
public:
void inicializar(int l1, int l2, int l3) {
lado1 = l1;
lado2 = l2;
lado3 = l3;
}
void ladomayor() {
int mayor = lado1;
if (lado2 > mayor) mayor = lado2;
if (lado3 > mayor) mayor = lado3;
cout << "El lado mayor es: " << mayor << endl;
}
void equilatero() {
if (lado1 == lado2 && lado2 == lado3)
cout << "El triangulo es equilatero." << endl;
else
cout << "El triangulo no es equilatero." << endl;
}
};
int main() {
Triangulo triangulo;
int l1, l2, l3;
cout << "Ingrese los 3 lados del triangulo: ";
cin >> l1 >> l2 >> l3;
triangulo.inicializar(l1, l2, l3);
triangulo.ladomayor();
triangulo.equilatero();
return 0;
}

