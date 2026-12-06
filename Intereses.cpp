#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double capitalInicial = 0.0;
    double tasaInteresAnual = 0.0; // En porcentaje, ej. 5 para 5%
    int anios = 0;

    cout << "Ingrese el capital inicial: ";
    cin >> capitalInicial;

    cout << "Ingrese la tasa de interes anual (%): ";
    cin >> tasaInteresAnual;

    cout << "Ingrese el numero de anios: ";
    cin >> anios;

    if (capitalInicial < 0 || anios < 0) {
        cout << "El capital y el numero de anios deben ser valores no negativos." << endl;
        return 1;
    }

    double montoActual = capitalInicial;
    double factorTasa = tasaInteresAnual / 100.0;

    cout << fixed << setprecision(2);
    for (int anio = 1; anio <= anios; ++anio) {
        montoActual = montoActual * (1.0 + factorTasa);
        cout << "Anio " << anio << " -> Monto acumulado: " << montoActual << endl;
    }

    cout << "\nMonto final acumulado despues de " << anios << " anios: " << montoActual << endl;

    return 0;
}
