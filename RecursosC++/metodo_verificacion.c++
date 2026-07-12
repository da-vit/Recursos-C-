#include <iostream>
#include <cctype>     // Funciones de clasificación de caracteres isALGO...
#include <typeinfo>   // typeid verificas los tipos, punto dos carajo , solo para char mrd 
#include <string>
using namespace std;




void metodo_verificacion2(const string& cadena) {
    for (char c : cadena) {
        cout << c << " → ";

        if (c >= 'A' && c <= 'Z')
            cout << "Es una letra MAYÚSCULA";
        else if (c >= 'a' && c <= 'z')
            cout << "Es una letra minúscula";
        else if (c >= '0' && c <= '9')
            cout << "Es un número";
        else if (c == ' ')
            cout << "Es un espacio";
        else
            cout << "Es un símbolo o carácter especial";

        cout << " (ASCII: " << int(c) << ")" << endl;
    }
}

int main() {

    
    cout << "=== Verificación de tipos con typeid ===\n\n";

    int a = 5;
    float b = 3.14;
    double d = 9.81;
    char ch = 'A';
    bool flag = true;
    string c = "Hola";

    if (typeid(a) == typeid(int))
        cout << "a es int\n";
    else
        cout << "a NO es int\n";

    if (typeid(b) == typeid(float))
        cout << "b es float\n";
    else
        cout << "b NO es float\n";

    if (typeid(d) == typeid(double))
        cout << "d es double\n";
    else
        cout << "d NO es double\n";

    if (typeid(ch) == typeid(char))
        cout << "ch es char\n";
    else
        cout << "ch NO es char\n";

    if (typeid(flag) == typeid(bool))
        cout << "flag es bool\n";
    else
        cout << "flag NO es bool\n";

    if (typeid(c) == typeid(string))
        cout << "c es string\n";
    else
        cout << "c NO es string\n";

    cout << "\n=== Comparaciones cruzadas ===\n";
    if (typeid(a) == typeid(b))
        cout << "a y b son del mismo tipo\n";
    else
        cout << "a y b son de tipos distintos\n";

    if (typeid(a) != typeid(c))
        cout << "a y c son tipos diferentes\n";




        
    cout << "\n=== Nombres internos de los tipos ===\n";
    cout << "a -> " << typeid(a).name() << endl;
    cout << "b -> " << typeid(b).name() << endl;
    cout << "d -> " << typeid(d).name() << endl;
    cout << "ch -> " << typeid(ch).name() << endl;
    cout << "flag -> " << typeid(flag).name() << endl;
    cout << "c -> " << typeid(c).name() << endl;


   
    cout << "\n\n=== Clasificación de caracteres ===\n\n";

    string texto = "Aa9 !?\t\n";
    cout << "Texto analizado: \"" << texto << "\"\n\n";

    for (char c : texto) {
        cout << "'" << (c == '\n' ? '\\' : c) << "' → ";

        if (isalpha(c))
            cout << "isalpha: es una letra (A–Z o a–z)";
        else if (isdigit(c))
            cout << "isdigit: es un dígito (0–9)";
        else if (isalnum(c))
            cout << "isalnum: es alfanumérico (letra o número)";
        else if (isspace(c))
            cout << "isspace: es un espacio, tabulación o salto de línea";
        else if (ispunct(c))
            cout << "ispunct: es signo de puntuación o símbolo";
        else if (isupper(c))
            cout << "isupper: es mayúscula";
        else if (islower(c))
            cout << "islower: es minúscula";
        else if (iscntrl(c))
            cout << "iscntrl: es carácter de control (ej. \\n, \\t)";
        else if (isprint(c))
            cout << "isprint: es imprimible (visible)";
        else if (isgraph(c))
            cout << "isgraph: es visible (no espacio)";
        else if (isxdigit(c))
            cout << "isxdigit: es dígito hexadecimal (0–9, A–F)";
        else
            cout << "otro tipo";

        cout << endl;
    }

    return 0;
}

















