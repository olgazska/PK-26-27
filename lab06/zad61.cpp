/*Napisz program, który pobiera liczbę całkowitą, a następnie implementuje funkcję o sygnaturze

int fib(int liczba)
, która wykorzystuje pętlę ‘do-while’ i oblicza pierwszą wartość w ciągu Fibonacciego, większą od podanej.

Wskazówki:

Ciąg Fibonacci’ego skonstruowany jest w następujący sposób: a0 = 0, a1 = 1, an = an-1 + an-2 dla n > 1.

Wyjście:

Podaj wartość: 144
Następny wyraz ciągu to 233

Podaj wartość: 140
Następny wyraz ciągu to 144

Podaj wartość: -1
Wartość nie może być ujemna */

#include <iostream>

using namespace std;

int fib (int liczba) {

    int pierwsza = 0;
    int druga = 1;

    int aktualna;

    do {

        aktualna = pierwsza + druga; 

        pierwsza = druga;
        druga = aktualna;
    }
    while (aktualna <= liczba);

    return aktualna;
}

int main () {

    int wartosc;

    cout << "Podaj wartość: ";
    cin >> wartosc;

    if (wartosc < 0) {

        cout << "Wartość nie może być ujemna";
    }

    else {

        cout << "Następny wyraz ciągu to " << fib (wartosc);

    }

    return 0;
}