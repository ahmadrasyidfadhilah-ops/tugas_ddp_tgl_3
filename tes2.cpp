#include <iostream>
using namespace std;

// Fungsi rekursif untuk pangkat
int pangkat(int a, int b) {
    if (b == 0)        // Kasus dasar
        return 1;
    else
        return a * pangkat(a, b - 1);   // Rekurens
}

int main() {
    int a, b;
    cout << "Masukkan nilai a: ";
    cin >> a;
    cout << "Masukkan nilai b (eksponen): ";
    cin >> b;

    cout << "Hasil " << a << "^" << b << " = " << pangkat(a, b);
    return 0;
}
