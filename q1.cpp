#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    char plusGrand;

    cout << "Entrez le premier nombre" << endl;
    cin >> a;

    cout << "Entrez le deuxième nombre" << endl;
    cin >> b;

    cout << "Entrez le troisième nombre" << endl;
    cin >> c;

    if (a > b && a > c) {
        plusGrand = 'a';
    } else if (b > a && b > c) {
        plusGrand = 'b';
    } else {
        plusGrand = 'c';
    }

    cout << "Le nombre le plus grand est le " << plusGrand << endl;

    return 0;
}