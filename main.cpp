#include <iostream>
using namespace std;


float sumar(float a, float b) {
    return a + b;
}

float restar(float a, float b) {
    return a - b;
}

float multiplicar(float a, float b) {
    return a * b;
}

float dividir(float a, float b) {
    if (b == 0) {
        cout << "Error: No se puede dividir entre 0" << endl;
        return 0;
    }
    return a / b;
}

float potencia(float base, int exp) {
    float resultado = 1;
    for (int i = 0; i < exp; i++) {
        resultado = resultado * base;
    }
    return resultado;
}

int main() {
    int opcion = 0;
    float n1, n2;

    while (opcion != 6) {
        cout << "\n-- MENU CALCULADORA --" << endl;
        cout << "1. Sumar\n2. Restar\n3. Multiplicar\n4. Dividir\n5. Potencia\n6. Salir\n";
        cout << "Elige una opcion: ";
        cin >> opcion;

        if (opcion == 6) {
            cout << "Saliendo del programa..." << endl;
            break;
        }

        cout << "Ingresa el primer numero (o base): ";
        cin >> n1;
        cout << "Ingresa el segundo numero (o exponente): ";
        cin >> n2;

        if (opcion == 1) {
            cout << "Resultado: " << sumar(n1, n2) << endl;
        } else if (opcion == 2) {
            cout << "Resultado: " << restar(n1, n2) << endl;
        } else if (opcion == 3) {
            cout << "Resultado: " << multiplicar(n1, n2) << endl;
        } else if (opcion == 4) {
            cout << "Resultado: " << dividir(n1, n2) << endl;
        } else if (opcion == 5) {
            cout << "Resultado: " << potencia(n1, n2) << endl;
        } else {
            cout << "Opcion no valida." << endl;
        }
    }

    return 0;
}