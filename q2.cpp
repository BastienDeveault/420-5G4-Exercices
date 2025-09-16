#include <iostream>
using namespace std;

int main() {

    int choix;
    double tempC;
    double tempF;

    cout << "=== Convertisseur de température ===" << endl;
    cout << "Choisissez une option : " << endl;
    cout << "1. Celsius vers Fahreinheit" << endl;
    cout << "2. Fahreinheit vers Celsius" << endl;
    cout << "Votre choix : ";
    cin >> choix;

    if (choix == 1) {
        cout << "Entrez la température en Celsius : ";
        cin >> tempC;
        tempF = tempC * 1.8 + 32;
        cout << tempC << "°C = " << tempF << "°F";
    } else if (choix == 2) {
        cout << "Entrez la température en Fahreinheit : ";
        cin >> tempF;
        tempC = (tempF - 32) / 1.8;
        cout << tempF << "°F = " << tempC << "°C";
    }
    

    return 0;
}