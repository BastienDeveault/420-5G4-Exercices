#include <iostream>
using namespace std;

int main() {

    int nombre;
    int original;
    int inverse;
    int temp;

    cout << "Entrez un nombre : ";
    cin >> nombre;

    original = nombre;

    while (nombre > 0) {
        temp = nombre % 10;
        inverse = inverse * 10 + temp;
        nombre /= 10;
    }

    if (original == inverse) {
        cout << original << " est un nombre palindrome." << endl;
    } else {
        cout << original << " n'est pas un nombre palindrome." << endl;
    }

    return 0;

}