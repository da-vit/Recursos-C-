#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> cola;  // crea una cola de enteros

    cola.push(10); // entra 10
    cola.push(20); // entra 20
    cola.push(30); // entra 30

    cout << "Frente: " << cola.front() << endl; // 10
    cout << "Final: " << cola.back() << endl;   // 30

    cola.pop(); // elimina el frente (10)

    cout << "Nuevo frente: " << cola.front() << endl; // 20
    cout << "Tamaño actual: " << cola.size() << endl; // 2

    //METODOS COLA
    //push
    //front
    //back
    //pop
    //size
    return 0;
}


#include <stack>
#include <iostream>
using namespace std;

int main() {
    stack<int> pila;  // Crea una pila de enteros

    pila.push(10);  // agrega 10
    pila.push(20);  // agrega 20
    pila.push(30);  // agrega 30

    cout << pila.top() << endl; // muestra el elemento superior: 30
    pila.pop();                 // elimina el elemento superior (30)
    cout << pila.top() << endl; // ahora muestra 20

    cout << "Tamaño: " << pila.size() << endl; // muestra 2
    cout << (pila.empty() ? "Vacía" : "No vacía") << endl;

    return 0;
}



