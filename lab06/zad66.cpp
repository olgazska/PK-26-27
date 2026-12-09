/*Napisz program wykorzystujący rekurencyjne wywołania funkcji w celu wypisania na ekranie liczby N podanej w 
systemie dziesiętnym w postaci liczby w systemie o podstawie 2, 5, 7, 8 i 16.

Wskazówki:

Zadanie to da się wykonać jedna funkcją dla wszystkich systemów, ale nie jest to konieczne.

Wyjście:

N: 17
Binarnie: 10001
Piątkowo: 32
Siódemkowo: 23
Ósemkowo: 21
Szesnastkowo: 11

N: 123
Binarnie: 1111011
Piątkowo: 443
Siódemkowo: 234
Ósemkowo: 173
Szesnastkowo: 7B */


#include <iostream>

using namespace std;

void system (int x, int p) {

    if ( x >= p ) {
        system ( x / p , p );
    }

    int reszta = x % p ;

    if ( reszta < 10 ) {
        cout << reszta;
    }

    else {

        switch (reszta) {

            case 10:
            cout << "A";
            break;

            case 11:
            cout << "B";
            break;

            case 12:
            cout << "C";
            break;

            case 13:
            cout << "D";
            break;

            case 14:
            cout << "E";
            break;

            case 15:
            cout << "F";
            break;
        }

    }

}

int main () {

    int N;

    cout << "N: ";
    cin >> N;

    cout << "Binarnie: ";
    system(N,2);
    cout << endl;

    cout << "Piątkowo: ";
    system(N,5);
    cout << endl;

    cout << "Siódemkowo: ";
    system(N,7); 
    cout << endl;

    cout << "Ósemkowo: ";
    system(N,8);
    cout << endl;

    cout << "Szesnastkowo: ";
    system(N,16);
    cout << endl;

    return 0;
}