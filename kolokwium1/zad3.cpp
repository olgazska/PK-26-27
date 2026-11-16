/*Napisz program, który wczytuje nieparzystą liczbę całkowitą N z przedziału od 3 do 21, a następnie rysuje
w konsoli znak plus (+) w kwadracie o wymiarach N × N.

Znak plus tworzą środkowy wiersz oraz środkowa kolumna. Pozostałe miejsca należy wypełnić kropkami (.).
Każdy wiersz rysunku ma zawierać dokładnie N znaków.

Jeżeli N jest parzyste albo nie należy do przedziału 3–21, program wypisuje Nieprawidłowy rozmiar.

Wyjście:

Podaj rozmiar: 5
..+..
..+..
+++++
..+..
..+..

Podaj rozmiar: 4
Nieprawidłowy rozmiar.

Podaj rozmiar: 23
Nieprawidłowy rozmiar.

*/

#include <iostream>

using namespace std;

int main () {

    int rozmiar;

    cout << "Podaj rozmiar: ";
    cin >> rozmiar;

    if ( rozmiar % 2 == 0 ) {

        cout << "Nieprawidłowy rozmiar." << endl;

        return 1;
    }

    if ( rozmiar < 3 || rozmiar > 21 ) {

        cout << "Nieprawidłowy rozmiar." << endl;
    
        return 2;
    }
    
    for (int w = 1; w <= rozmiar; w++) {

        if (w == (rozmiar / 2) + 1) {

            for (int k = 1; k <= rozmiar; k++)

            cout << "+";

        }

        else {

            for (int k = 1; k <= rozmiar; k++)

            if ( k == (rozmiar / 2 ) + 1 ) {

                cout << "+";
            }

            else {

                cout << ".";
            }

        }

        cout << endl;

    }

    return 0;
}