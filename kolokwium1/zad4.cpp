/*Napisz program, który wczytuje dwie dodatnie liczby całkowite A i B, określające przedział domknięty [A, B].

Oblicz sumę liczb z tego przedziału, które są jednocześnie nieparzyste i podzielne przez 3.

Jeżeli A > B, program wypisuje Błąd: A musi być mniejsze lub równe B. Jeżeli w przedziale nie ma liczb
spełniających oba warunki, wypisuje Brak liczb spełniających warunek.

Wyjście:

Podaj A: 4
Podaj B: 20
Suma liczb nieparzystych i podzielnych przez 3 z przedziału [4, 20] wynosi: 24

Podaj A: 10
Podaj B: 20
Suma liczb nieparzystych i podzielnych przez 3 z przedziału [10, 20] wynosi: 15

Podaj A: 10
Podaj B: 11
Brak liczb spełniających warunek.

Podaj A: 20
Podaj B: 10
Błąd: A musi być mniejsze lub równe B.

*/

#include <iostream>

using namespace std;

int main () {

    int A, B;

    cout << "Podaj A: ";
    cin >> A;

    cout << "Podaj B: ";
    cin >> B;

    if ( A > B ) {

        cout << "Błąd: A musi być mniejsze lub równe B." << endl;

        return 1;
    }

    int suma = 0;
    bool znaleziono = false;

    for ( int i = A; i <= B; i++ ) {

        if ( i % 2 == 1 && i % 3 == 0 ) {

            suma = suma + i;
            znaleziono = true;

        }

    }

    if ( znaleziono == false ) {

        cout << "Brak liczb spełniających warunek." << endl;

    }

    else {

        cout << "Suma liczb nieparzystych i podzielnych przez 3 z przedziału [" << A << ", " << B << "] wynosi: " << suma << endl;

    }

    return 0;
}