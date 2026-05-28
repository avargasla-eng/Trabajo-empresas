#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

using namespace std;

int main() {
    ifstream lector2023("ingresos-2023.csv");
    ifstream lector2024("ingresos-2024.csv");
    ifstream lector2025("ingresos-2025.csv");
    ofstream archivoSalida("resultados.txt");

    double datos2023[5][12];
    string nombres2023[5];
    string textoLinea;

    string nombresEmpresas[5] = {
        "Empresa 1",
        "Empresa 2",
        "Empresa 3",
        "Empresa 4",
        "Empresa 5"
    };

    bool abierto2023 = false, abierto2024 = false, abierto2025 = false;

    if (lector2023.is_open()) {
        abierto2023 = true;

        for (int fila = 0; fila < 5; fila++) {

            getline(lector2023, textoLinea);

            stringstream separador(textoLinea);
            string valorTexto;

            getline(separador, nombres2023[fila], ',');

            double acumulado2023 = 0;

            for (int columna = 0; columna < 12; columna++) {

                getline(separador, valorTexto, ',');

                datos2023[fila][columna] = stod(valorTexto);

                acumulado2023 += datos2023[fila][columna];
            }

            cout << nombresEmpresas[fila] << " ";
            cout << "Ganancias ano 2023 : " << acumulado2023;
            cout << endl;

            archivoSalida << nombresEmpresas[fila] << " ";
            archivoSalida << "Ganancias ano 2023 : " << acumulado2023;
            archivoSalida << endl;
        }

    } else {
        cout << "Archivo no se pudo abrir";
    }

    cout << endl;
    archivoSalida << endl;

    double datos2024[5][12];
    string nombres2024[5];
    string linea2024;

    if (lector2024.is_open()) {

        abierto2024 = true;

        for (int fila = 0; fila < 5; fila++) {

            getline(lector2024, linea2024);

            stringstream separador(linea2024);
            string valor2024;

            getline(separador, nombres2024[fila], ',');

            double acumulado2024 = 0;

            for (int columna = 0; columna < 12; columna++) {

                getline(separador, valor2024, ',');

                datos2024[fila][columna] = stod(valor2024);

                acumulado2024 += datos2024[fila][columna];
            }

            cout << nombresEmpresas[fila] << " ";
            cout << "Ganancias ano 2024 : " << acumulado2024;
            cout << endl;

            archivoSalida << nombresEmpresas[fila] << " ";
            archivoSalida << "Ganancias ano 2024 : " << acumulado2024;
            archivoSalida << endl;
        }

    } else {
        cout << "Archivo no se pudo abrir";
    }

    cout << endl;
    archivoSalida << endl;

    double datos2025[5][12];
    string nombres2025[5];
    string linea2025;

    if (lector2025.is_open()) {

        abierto2025 = true;

        for (int fila = 0; fila < 5; fila++) {

            getline(lector2025, linea2025);

            stringstream separador(linea2025);
            string valor2025;

            getline(separador, nombres2025[fila], ',');

            double acumulado2025 = 0;

            for (int columna = 0; columna < 12; columna++) {

                getline(separador, valor2025, ',');

                datos2025[fila][columna] = stod(valor2025);

                acumulado2025 += datos2025[fila][columna];
            }

            cout << nombresEmpresas[fila] << " ";
            cout << "Ganancias ano 2025 : " << acumulado2025;
            cout << endl;

            archivoSalida << nombresEmpresas[fila] << " ";
            archivoSalida << "Ganancias ano 2025 : " << acumulado2025;
            archivoSalida << endl;
        }

    } else {
        cout << "Archivo no se pudo abrir";
    }

    cout << endl;
    archivoSalida << endl;

    if (abierto2023 && abierto2024 && abierto2025) {

        for (int fila = 0; fila < 5; fila++) {

            double totalGeneral = 0;

            for (int columna = 0; columna < 12; columna++) {

                totalGeneral += datos2023[fila][columna]
                              + datos2024[fila][columna]
                              + datos2025[fila][columna];
            }

            cout << nombresEmpresas[fila]
                 << " Ganancias totales : "
                 << totalGeneral << endl;

            archivoSalida << nombresEmpresas[fila]
                           << " Ganancias totales : "
                           << totalGeneral << endl;
        }

    } else {

        cout << "No se pudieron calcular los totales porque falto algun archivo." << endl;
    }

    archivoSalida.close();
}
