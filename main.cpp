#include <iostream>
#include <cmath> 

using namespace std;

// HITUNG SISI MIRING (HypotCalc) 
void hypotCalc() {
    double a, b, c;

    cout << "1. Program Hitung Sisi Miring      " << endl;
    
    // Tampilan pola segitiga
    cout << "   |\\" << endl;
    cout << "   | \\" << endl;
    cout << "   |  \\" << endl;
    cout << "   |   \\" << endl;       
    cout << "  a|    \\c" << endl;
    cout << "   |     \\" << endl;
    cout << "   |      \\" << endl;
    cout << "   |       \\" << endl;
    cout << "   |........\\" << endl; 
    cout << "        b" << endl; 


    cout << "Masukkan sisi a dan b: ";
    cin >> a >> b;

    c = sqrt(pow(a, 2) + pow(b, 2));

    cout << "Sisi miring c       : " << c << endl;
}

// KONVERSI SUHU (TempConversion) 
void tempConversion() {
    double celsius, reamur, fahrenheit;
    char derajat = char(248); 

    cout << "2. Program Konversi Suhu          " << endl;
    
    cout << "Input Celsius   : ";
    cin >> celsius;

    // Perhitungan konversi
    reamur = (4.0 / 5.0) * celsius;
    fahrenheit = (9.0 / 5.0) * celsius + 32;

    // Menampilkan hasil
    cout << "Konversi        : " << endl;
    cout << "                " << reamur << derajat << "R" << endl;
    cout << "                " << fahrenheit << derajat << "F" << endl;
}


int main() {
    hypotCalc(); 
    tempConversion();

    return 0;

}