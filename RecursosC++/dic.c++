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

using namespace std;

int main() {
    map<string, int> mp;   // clave: string, valor: int

    // 1. Insertar pares clave-valor
    mp["uno"] = 1;
    mp["dos"] = 2;
    mp.insert({"tres", 3});

    // 2. Acceder a valores
    cout << "mp[\"dos\"] = " << mp["dos"] << "\n";  // 2

    // 3. Buscar clave
    if (mp.find("uno") != mp.end())
        cout << "clave 'uno' existe\n";

    // 4. Contar si existe clave
    cout << "clave 'cuatro' aparece " << mp.count("cuatro") << "\n";

    // 5. Borrar elementos
    mp.erase("dos");                 // por clave
    mp.erase(mp.find("uno"));        // por iterador

    // 6. Iterar sobre el mapa
    for (auto [clave, valor] : mp) {
        cout << clave << " -> " << valor << "\n";
    }

    // 7. Tamaño y limpieza
    cout << "size=" << mp.size() << "\n";
    mp.clear();

    // 8. lower_bound y upper_bound (solo en map)
    mp["a"] = 10;
    mp["c"] = 30;
    mp["d"] = 40;
    auto it = mp.lower_bound("b");  // primera clave >= "b" → "c"
    cout << "lower_bound(b) = " << it->first << "\n";
}
