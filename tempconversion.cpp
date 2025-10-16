#include <iostream>
using namespace std;

int main() {
    double celsius, reamur, fahrenheit;

    // Tampilan awal
    cout << "Konversi Suhu\n";

    // Input dari user
    cout << "Input Celsius: ";
    cin >> celsius;

    // Perhitungan
    reamur = (4.0 / 5.0) * celsius;
    fahrenheit = (9.0 / 5.0) * celsius + 32;

    // Output hasil konversi
    cout << "Konversi:\n";
    cout << reamur << char(248) << "R" << endl;
    cout << fahrenheit << char(248) << "F" << endl;

    system("PAUSE");

    return 0;
}
