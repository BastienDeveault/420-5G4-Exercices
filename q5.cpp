#include <iostream>
using namespace std;

int main() {

    int arr1[] = {5, 8, 3};
    int arr2[] = {5, 8, 3, 4};

    int taille1 = sizeof(arr1) / sizeof(arr1[0]);
    int taille2 = sizeof(arr2) / sizeof(arr2[0]);

    bool egal = true;

    if (taille1 != taille2) {
        egal = false;
    } else {
        for (int i = 0 ; i < taille1 ; i++) {
            if (arr1[i] != arr2[i]) {
                egal = false;
                break;
            }
        }
    }

    if (egal) {
        cout << "Les deux tableaux sont égaux." << endl;
    } else {
        cout << "Les deux tableaux ne sont pas égaux." << endl;
    }

    return 0;
}