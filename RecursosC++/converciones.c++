#include <string>
#include <iostream>

using namespace std;
int main() {

    string texto = "Hola Mundo!";
    // Convertir a mayúsculas
    for (char& c : texto) {
        c = toupper(c);
    }
    cout << "Mayúsculas: " << texto << endl;

    // Convertir a minúsculas
    for (char& c : texto) {
        c = tolower(c);
    }
    cout << "Minúsculas: " << texto << endl;

    string cadena = "si lees eres pto";
    cadena[0] = tolower(cadena[0]);
    cadena[1] = toupper(cadena[1]);

    // Convertir  cadenas completas 
    string numStr = "123";
    int num = stoi(numStr);            // string a int
    cout << num + 1 << endl;           // 124

    int valor = 456;
    string valorStr = to_string(valor); // int a string
    cout << valorStr << endl;          // "456"



    //Converetir caracteres char
    
    char c = '7'; int d = c - '0';
    int n = 9; char cc = n + '0';
}
