/*Napisz program, który wykorzystując rekurencyjne wywołania funkcji obliczy wartość silni dla podanej liczby naturalnej N. 
Program sprawdza poprawność podanego N i wypisuje komunikat "N musi być nieujemne" w przypadku niepoprawnej wartości.

Wyjście:

N: 3
Silnia = 6

N: -10
N musi być nieujemne */

#include <iostream>

using namespace std;

long long silnia (int x) {

    if ( x == 0 ) {
        return 1;
    }

    return x * silnia ( x - 1 );
}

int main () {

    int N;

    cout << "N: ";
    cin >> N;

    if ( N < 0 ) {

        cout << "N musi być nieujemne";
    }

    else {

        cout << "Silnia = " << silnia(N);

    }

    return 0;
}