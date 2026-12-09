/*Napisz program, który pobiera liczbę całkowitą N, która określa pozycję liczby w ciągu Fibonacciego. 
Program oblicza wartość w ciągu Fibonacciego wykorzystując rekurencję. Ciąg numerowany jest od 0, a pierwsze wyrazy 
wyglądają następująco: 0 1 1 2 3 5.

Wyjście:

N: 7
fib(7) = 13

N: 12
fib(12) = 144

N: 13
fib(13) = 233*/

#include <iostream>

using namespace std;

long long fib (int x) {

    int zerowa = 0;
    int pierwsza = 1;

    if ( x == 0 ) {
        return zerowa;
    }

    if ( x == 1 ) {
        return pierwsza;
    }

    return fib(x - 1) + fib(x - 2);
}

int main () {

    int N;

    cout << "N: ";
    cin >> N;

    cout << "fib(" << N << ") = " << fib(N);

    return 0;
}