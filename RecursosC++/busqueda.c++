#include <iostream>
#include <string>
#include <set>
#include <vector>
#include <algorithm> // para std::find
using namespace std;

int main() {
    // ================== STRING ==================
    string dls = "hola como estas ?";
    size_t pos = dls.find("hola");

    if (pos != string::npos) {
        cout << "STRING: 'hola' encontrado en índice -> " << pos << endl;
        cout << "Subcadena desde ahí: " << dls.substr(pos) << endl;
    } else {
        cout << "STRING: no encontrado" << endl;
    }

    cout << "-----------------------------------" << endl;

    // ================== SET ==================
    set<int> cj = {1,2,3,4,5,6,7};
    auto itSet = cj.find(4);

    if (itSet != cj.end()) {
        cout << "SET: encontrado -> " << *itSet << endl;
        // Recorrer desde el valor encontrado
        cout << "SET: recorriendo desde 4 -> ";
        for (auto it = itSet; it != cj.end(); ++it) {
            cout << *it << " ";
        }
        cout << endl;
    } else {
        cout << "SET: no encontrado" << endl;
    }

    cout << "-----------------------------------" << endl;

    // ================== VECTOR ==================
    vector<int> vec = {1,2,3,4,5,6,7};
    auto itVec = find(vec.begin(), vec.end(), 7);

    if (itVec != vec.end()) {
        cout << "VECTOR: encontrado -> " << *itVec << endl;
        cout << "VECTOR: índice del 7 -> " << distance(vec.begin(), itVec) << endl;

        // Modificar el valor encontrado
        *itVec = 99;
        cout << "VECTOR: modificado (7 -> 99) -> ";
        for (int x : vec) cout << x << " ";
        cout << endl;

        // Recorrer desde la posición encontrada
        cout << "VECTOR: recorrer desde el 99 -> ";
        for (auto it = itVec; it != vec.end(); ++it) {
            cout << *it << " ";
        }
        cout << endl;
    } else {
        cout << "VECTOR: no encontrado" << endl;
    }

    return 0;
}
