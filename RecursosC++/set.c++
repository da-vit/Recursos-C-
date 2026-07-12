#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <string>
#include <cmath>
#include <cstring>
#include <cstdlib>
//#include <bits/stdc++.h>

using namespace std;

int main() {
    set<int> s;

    // 1. Insertar elementos
    s.insert(10);
    s.insert(5);
    s.insert(20);
    s.insert(10);  // duplicado, no se inserta

    // 2. Tamaño y ver si está vacío
    cout << "size = " << s.size() << "\n";   // 3
    cout << (s.empty() ? "vacio" : "no vacio") << "\n";

    // 3. Buscar un elemento
    if (s.find(10) != s.end())
        cout << "10 encontrado\n";

    // 4. Contar ocurrencias (0 o 1 en set)
    cout << "20 aparece " << s.count(20) << " vez\n";

    // 5. Borrar elementos
    s.erase(5);                 // por valor
    s.erase(s.find(10));        // por iterador

    // 6. Iterar sobre el set
    for (int x : s)
        cout << x << " ";       // imprime ordenado: 20

    // 7. Limpiar todo
    s.clear();

    // 8. lower_bound y upper_bound
    s.insert({10, 20, 30, 40});
    cout << "\nlower_bound(25) = " << *s.lower_bound(25) << "\n"; // 30
    cout << "upper_bound(30) = " << *s.upper_bound(30) << "\n";   // 40
}
