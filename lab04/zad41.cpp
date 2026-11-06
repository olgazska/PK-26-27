/*Napisz program, który pobiera dwie liczby całkowite: ‘podstawę’ i ‘wykładnik’. Następnie program, wykorzystując pętlę ‘for’, oblicza wartość ‘podstawa’ do potęgi ‘wykładnik’ i wypisuje na ekran wynik. Wykładnik nie może być ujemny.


Wyjście:

Podstawa: 2
Wykładnik: 10
2 ^ 10 = 1024

Podstawa: 5
Wykładnik: -2
Wykładnik nie może być ujemny
*/

#include <iostream>

using namespace std;

int main () {

    int podstawa, wykladnik;

    cout << "Podstawa: ";
    cin >> podstawa;

    cout << "Wykładnik: ";
    cin >> wykladnik;

    long long wynik = 1;

    if (wykladnik < 0) {

        cout << "Wykładnik nie może być ujemny";

        return 1;
    }

    else {

        for (int i = 0; i < wykladnik; i++) {

            wynik = wynik * podstawa;

        }

        cout << podstawa << " ^ " << wykladnik << " = " << wynik;

    }

    return 0;
}