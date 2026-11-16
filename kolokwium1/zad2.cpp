/* Napisz program w C++, który przelicza ciśnienie między kilopaskalami (kPa) a hektopaskalami (hPa).

Program wczytuje wartość ciśnienia oraz wybór jednostki, w której podano wartość:

1 : kilopaskale (kPa),
2 : hektopaskale (hPa).
Następnie przelicza wartość na drugą jednostkę i wypisuje obie wartości z dokładnością do dwóch miejsc po przecinku.
Przyjmij, że 1 kPa = 10 hPa.

Wartość ciśnienia nie może być ujemna. Dla ujemnej wartości program wypisuje Wartość nie może być ujemna.
Dla wyboru innego niż 1 lub 2 wypisuje Niepoprawny wybór jednostki.

Wyjście:

Podaj wartość ciśnienia: 101.325
Podaj jednostkę [1] kPa [2] hPa: 1
101.33 kPa = 1013.25 hPa

Podaj wartość ciśnienia: 500
Podaj jednostkę [1] kPa [2] hPa: 2
500.00 hPa = 50.00 kPa

Podaj wartość ciśnienia: 200
Podaj jednostkę [1] kPa [2] hPa: 3
Niepoprawny wybór jednostki.

Podaj wartość ciśnienia: -500
Wartość nie może być ujemna.

*/

#include <iostream>
#include <iomanip>

using namespace std;

int main () {

    float cisnienie;
    int jednostka;
    float drugiecisnienie;

    cout << "Podaj wartość ciśnienia: ";
    cin >> cisnienie;

    if ( cisnienie < 0 ) {

        cout << "Wartość nie może być ujemna." << endl;

        return 1;
    }

    cout << "Podaj jednostkę [1] kPa [2] hPa: ";
    cin >> jednostka;
    
    if ( jednostka != 1 && jednostka != 2 ) {

       cout << "Niepoprawny wybór jednostki." << endl;

    }

    else if ( jednostka == 1 ) {

        drugiecisnienie = cisnienie * 10;

        cout << fixed << setprecision(2);
        cout << cisnienie << " kPa = " << drugiecisnienie << " hPa" << endl;

    }

    else {

        drugiecisnienie = cisnienie / 10;

        cout << fixed << setprecision(2);
        cout << cisnienie << " hPa = " << drugiecisnienie << " kPa" << endl;

    }

    return 0;
}