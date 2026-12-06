#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double costoPasaje = 0.0;
    int diasMes = 30;
    int viajesPorDia = 2; // Ida y vuelta
    double gastoTotal = 0.0;

    cout << "Ingrese el costo del pasaje: ";
    cin >> costoPasaje;

    if (costoPasaje < 0) {
        cout << "El costo del pasaje no puede ser negativo." << endl;
        return 1;
    }

    double costoDiario = costoPasaje * viajesPorDia;

    for (int dia = 1; dia <= diasMes; ++dia) {
        gastoTotal += costoDiario;
    }

    cout << fixed << setprecision(2);
    cout << "Costo diario (ida y vuelta): " << costoDiario << endl;
    cout << "Gasto total en " << diasMes << " dias: " << gastoTotal << endl;

    return 0;
}
