#include <iostream>
#include <vector>
#include <list>
#include <cmath>      // abs, sqrt, pow(potensias), floor(parte entera maxima)
#include <algorithm> // sort, reverse, max, min, max_element, min_element, minmax, find , erase
#include <iomanip> // para regular la cantidad de decimales en float o double
#include <cmath> //abs(), pow(), sqrt()

using namespace std;

int main() {


    double x = 3.14159;
    cout << fixed << setprecision(2) << x; // imprime: 3.14

    // ===============================
    // VECTOR
    // ===============================
    cout << "=== VECTOR ===" << endl;
    vector<int> v = {1, 2, 3};

    // Métodos básicos
    cout << "size=" << v.size() << " empty=" << v.empty() << " front=" << v.front() << " back=" << v.back() << endl;
    cout << "v[1]=" << v[1] << endl;

    // Modificación metodosssss
    v.push_back(5);          // [1,2,3,4,5]
    v.insert(v.begin(), 0);  // [0,1,2,3,4,5]
    v.pop_back();            // [0,1,2,3,4]
    v.erase(v.begin());      // [1,2,3,4]
    v.insert(v.begin()+1, 10);    // [1,10,2,3]
    v.erase(v.begin()+2);         // [1,10,3]
    v.erase(v.begin(),v.begin()+2); // por rangoooo por la reflurifunflaY 

    cout << "Vector actual: ";
    for(int x : v) cout << x << " ";
    cout << endl;

    // Ordenar y revertir
    sort(v.begin(), v.end());     // [1,3,10]
    reverse(v.begin(), v.end());  // [10,3,1]

   // Distancia o lo mismo que el index de python 
    auto its = find(v.begin(), v.end(), 3);
    int indice = distance(v.begin(), its);
    v.erase(v.begin() + indice);
    //--tambien 
    v.erase(its);

    // Máximos y mínimos
    int a = 5, b = 9;
    cout << "max(" << a << "," << b << ") = " << max(a,b) << endl;
    cout << "min(" << a << "," << b << ") = " << min(a,b) << endl;

    cout << "max_element en vector = " << *max_element(v.begin(), v.end()) << endl;
    cout << "min_element en vector = " << *min_element(v.begin(), v.end()) << endl;

    auto mm = minmax(a,b);
    cout << "minmax(" << a << "," << b << ") = (" << mm.first << "," << mm.second << ")" << endl;

    v.clear();
    cout << "Vector después de clear(), tamaño: " << v.size() << endl << endl;

    // ===============================
    // LIST
    // ===============================
        cout << "=== LIST ===" << endl;
        list<int> l = {1, 2, 3};

        cout << "size=" << l.size() << " empty=" << l.empty() << " front=" << l.front() << " back=" << l.back() << endl;

        // Modificación
        l.push_back(4);               // [1,2,3,4]
        l.push_front(0);              // [0,1,2,3,4]
        l.pop_back();                 // [0,1,2,3]
        l.pop_front();                // [1,2,3]

    auto it = l.begin();
    advance(it, 1);               // mover 1 posición → apunta al 2
    l.insert(it, 10);             // [1,10,2,3]


    it = l.begin();
    advance(it, 2);               // apunta al 2
    l.erase(it);                  // [1,10,3]

    cout << "List actual: ";
    for(int x : l) cout << x << " ";
    cout << endl;

    l.clear();
    cout << "List después de clear(), tamaño: " << l.size() << endl;

    return 0;
}
