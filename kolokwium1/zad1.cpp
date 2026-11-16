/* Napisz program, który wczytuje liczbę pomiarów N, a następnie N całkowitych temperatur. 
Program wyznacza najwyższą i najniższą temperaturę oraz różnicę między nimi.

Jeżeli N jest mniejsze lub równe zero, program ma wypisać komunikat Liczba pomiarów musi być większa od zera. 
i ponownie poprosić o liczbę pomiarów. Wczytywanie należy powtarzać aż do otrzymania poprawnego N.

Jeżeli wszystkie temperatury są jednakowe, program wypisuje komunikat Wszystkie temperatury są takie same: X, 
gdzie X oznacza podaną temperaturę. W przeciwnym razie wypisuje temperaturę najwyższą, najniższą i ich różnicę.

Wyjście:

Liczba pomiarów: 0
Liczba pomiarów musi być większa od zera.

Liczba pomiarów: 4
Podaj temperatury: -3 8 2 8
Najwyższa temperatura: 8
Najniższa temperatura: -3
Różnica: 11

Liczba pomiarów: 3
Podaj temperatury: 5 5 5
Wszystkie temperatury są takie same: 5

Liczba pomiarów: 1
Podaj temperatury: -12
Wszystkie temperatury są takie same: -12

*/

#include <iostream>

using namespace std;

int main () {

    int N; // liczba pomiarow

    cout << "Liczba pomiarów: ";
    cin >> N;

    if ( N <= 0 ) {

        do {

            cout << "Liczba pomiarów musi być większa od zera." << endl;

            cout << "Liczba pomiarów: ";
            cin >> N;

        }
        while ( N <= 0 );

    }

    cout << "Podaj temperatury: ";
    




    return 0;
}