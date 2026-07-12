#include <iostream>
#include <string> //stoi y el to_string 
#include <typeinfo> //verificacion de tipos de datos  OJO: solo para char

using namespace std;

int main() {
    string texto = "Hola Mundo";
    

    // Tamaño
    cout << texto.size() << endl;       // 10
    cout << texto.length() << endl;     // 10 (igual que size)

    //Eliminar 
    texto.erase(5, 8);                  // borra "querido "
    cout << texto << endl;              // Hola Mundo!!!

    texto.replace(5, 5, "Amigo");
    cout << texto << endl;              // Hola Amigo!!!

    // Subcadenas
    string sub = texto.substr(5, 5); //(indince, opcional)
    cout << sub << endl;                // Amigo

    // Buscar
    cout << texto.find("Amigo") << endl; // 5
    cout << texto.find("XYZ") << endl;   // string::npos (no encontrado)

    // Comparar
    if (texto.compare("Hola Amigo!!!") == 0)
        cout << "Son iguales" << endl;

    //Invertir 
    string palabra = "Biologia";
    reverse(palabra.begin(), palabra.end());
}
