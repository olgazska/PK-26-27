/*Napisz program wyszukujący miejsce zerowe funkcji zadanej wielomianem, przy pomocy przeszukiwania binarnego. 
Program przyjmuje liczby 'a' i 'b', które określają początek i koniec przedziału do przeszukania oraz przyjmuje 'n' 
określający stopnień wielomianu. Następnie program przyjmuje n+1 liczb określających współczynniki wielomianu. 
x0 oznacza x do potęgi 0 czyli wyraz wolny, x1 oznacza x do potęgi 1 itd. Następnie rekurencyjnie uruchamia funkcję 
do poszukiwania miejsca zerowego. Stopień wielomianu będzie mniejszy niż 100.

Wskazówki:

Wykorzystaj tablicę do przechowywania współczynników wielomianu.
Określ dokładność znalezienia i wypisywania na ekran jako 0,001.
Metoda ta nie zawsze znajduje miejsce zerowe.
Utwórz funkcję do obliczania wartości wielomianu w zadanym miejscu.
Algorytm bisekcji omówiony jest tutaj.



Wyjście:

a: -10
b: 10
n: 1
x0: 1
x1: 2
Miejsce zerowe: -0.500

a: -100
b: 100
n: 3
x0: 1
x1: 2
x2: 3
x3: 4
Miejsce zerowe: -0.606

a: 0
b: 10
n: 1
x0: 1
x1: 2
Brak miejsca zerowego w zadanym przedziale*/


#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

const double EPSILON = 0.001;
const int MAXSTOPIEN = 99;

double WartoscWielomianu ( double x, double wsp[], int n ) {

    double wynik = 0;
    double potega = 1;

    for ( int i = 0; i <= n; i++ ) {

        wynik = wynik + potega * wsp[i];
        potega = potega * x;
    }

    return wynik;
}

double bisekcja ( double a, double b, double wsp[], int n ) {

    double srodek = ( a + b ) / 2;

    double wartoscsrodek = WartoscWielomianu( srodek, wsp, n ); 

    if ( abs(wartoscsrodek) < EPSILON || (( b - a ) / 2) < EPSILON ) {

        return srodek;
    }

    double wartosca = WartoscWielomianu( a, wsp, n );

    if ( wartosca * wartoscsrodek < 0 ) {

        return bisekcja( a, srodek, wsp, n );
    }

    else {

        return bisekcja( srodek, b, wsp, n );
    }

}


int main () {

    double a, b;

    cout << "a: ";
    cin >> a;

    cout << "b: ";
    cin >> b;

    int N;

    cout << "n: ";
    cin >> N;

    double wspolczynniki[ MAXSTOPIEN + 1 ]; 

    for ( int i = 0; i < N+1; i++ ) {

        cout << "x" << i << ": ";
        cin >> wspolczynniki[i];
    }

    double fa = WartoscWielomianu( a, wspolczynniki, N);
    double fb = WartoscWielomianu( b, wspolczynniki, N);

    if ( fa * fb > 0 ) {

        cout << "Brak miejsca zerowego w zadanym przedziale" << endl;
    }

    else {

        double miejscezerowe = bisekcja( a, b, wspolczynniki, N );

        cout << "Miejsce zerowe: " << fixed << setprecision(3) << miejscezerowe;
    }

    return 0;
}