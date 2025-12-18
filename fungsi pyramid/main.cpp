#include <iostream>
using namespace std;

void pyramid(int tinggi, int bentuk) {
    if (bentuk == 0 || bentuk != 1 && bentuk != 2) {
        // Rata kiri
        for (int i = 1; i <= tinggi; i++) {
            for (int j = 1; j <= i; j++) {
                cout << "*";
            }
            cout << endl;
        }
    }
    else if (bentuk == 1) {
        // Rata kanan
        for (int i = 1; i <= tinggi; i++) {
            for (int j = tinggi; j > i; j--) {
                cout << " ";
            }
            for (int k = 1; k <= i; k++) {
                cout << "*";
            }
            cout << endl;
        }
    }
    else if (bentuk == 2) {
        // Center
        for (int i = 1; i <= tinggi; i++) {
            for (int j = tinggi; j > i; j--) {
                cout << " ";
            }
            for (int k = 1; k <= (2 * i - 1); k++) {
                cout << "*";
            }
            cout << endl;
        }
    }
}

int main() {
    pyramid(5, 0);
    cout << endl;

    pyramid(5, 1);
    cout << endl;

    pyramid(5, 2);

    return 0;
}