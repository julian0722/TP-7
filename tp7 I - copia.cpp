#include <iostream>
using namespace std;
void mostrarPersona(const char nombre[40], int edad) {
cout << "Nombre: " << nombre << "\n";
cout << "Edad: " << edad << "\n";
if (edad >= 18)
cout << "Es mayor de edad.\n";
else
cout << "No es mayor de edad.\n";
cout << "\n";
}

int main() {
char nombre1[40], nombre2[40];
int edad1, edad2;
cout << "Ingrese nombre de la primera persona: ";
cin.getline(nombre1, 40);
cout << "Ingrese edad de la primera persona: ";
cin >> edad1;
cin.ignore(); 
cout << "Ingrese nombre de la segunda persona: ";
cin.getline(nombre2, 40);
cout << "Ingrese edad de la segunda persona: ";
cin >> edad2;
cout << "\n--- Datos ingresados ---\n\n";
mostrarPersona(nombre1, edad1);
mostrarPersona(nombre2, edad2);

    return 0;
}


