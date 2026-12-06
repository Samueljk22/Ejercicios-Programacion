#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string parrafo;
    int contadorPalabras = 0;
    bool enPalabra = false;

    cout << "Ingrese un parrafo de texto: " << endl;
    getline(cin, parrafo);

    for (size_t i = 0; i < parrafo.length(); ++i) {
        if (!isspace(static_cast<unsigned char>(parrafo[i]))) {
            if (!enPalabra) {
                contadorPalabras++;
                enPalabra = true;
            }
        } else {
            enPalabra = false;
        }
    }

    cout << "Total de palabras en el parrafo: " << contadorPalabras << endl;

    return 0;
}
