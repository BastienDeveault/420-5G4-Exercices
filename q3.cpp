#include <iostream>
using namespace std;

int main() {

    char caractere;

    cout << "Entrer un caractère : ";
    cin >> caractere;

    cout << "Valeur ASCII de '" << caractere << "' = " << (int)caractere << endl;

    return 0;
}