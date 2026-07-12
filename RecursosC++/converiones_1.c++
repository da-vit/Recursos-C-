#include <iostream>
#include <vector>
#include <map>
#include <set>
using namespace std;

int main() {
    // ===============================
    // VECTOR → SET  (para quitar duplicados y ordenar)
    // ===============================
    vector<int> v = {4, 1, 2, 2, 3, 1};
    set<int> s(v.begin(), v.end());  // convierte automáticamente
    cout << "VECTOR → SET: ";
    for (int x : s) cout << x << " ";  // imprime ordenado y sin repetidos
    cout << "\n";

    // ===============================
    // SET → VECTOR
    // ===============================
    vector<int> v2(s.begin(), s.end());
    cout << "SET → VECTOR: ";
    for (int x : v2) cout << x << " ";
    cout << "\n";

    // ===============================
    // VECTOR → MAP (indexar elementos)
    // ===============================
    map<int,int> mp;
    for (int i = 0; i < (int)v.size(); i++) mp[i] = v[i];
    cout << "VECTOR → MAP (indice -> valor):\n";
    for (auto [k, val] : mp) cout << k << " -> " << val << "\n";

    // ===============================
    // MAP → VECTOR (guardar pares)
    // ===============================
    vector<pair<int,int>> v3(mp.begin(), mp.end());
    cout << "MAP → VECTOR (pares):\n";
    for (auto [k,val] : v3) cout << "(" << k << "," << val << ") ";
    cout << "\n";

    // ===============================
    // MAP → SET (claves o valores)
    // ===============================
    set<int> s_keys, s_vals;
    for (auto [k, val] : mp) {
        s_keys.insert(k);
        s_vals.insert(val);
    }
    cout << "MAP → SET (claves): ";
    for (int x : s_keys) cout << x << " ";
    cout << "\nMAP → SET (valores): ";
    for (int x : s_vals) cout << x << " ";
    cout << "\n";

    // ===============================
    // SET → MAP (valor -> índice)
    // ===============================
    map<int,int> mp2;
    int idx = 0;
    for (int x : s) mp2[x] = idx++;
    cout << "SET → MAP (valor -> indice):\n";
    for (auto [k,val] : mp2) cout << k << " -> " << val << "\n";

    return 0;
}

#include <iostream>
#include <cctype>   // Para toupper, tolower
using namespace std;





void mostrar(string cadena) {
    for (char i : cadena) {
        cout << i ;
    }
}

int main() {
    string texto = "hOlA cOmO eStAs";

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
    mostrar(cadena);



    return 0;
}
