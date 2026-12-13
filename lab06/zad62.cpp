/*Napisz program, który wykorzystując możliwości konstruowania funkcji, wczytuje jedno-, dwu- lub trzycyfrową liczbę dodatnią 
lub ujemną i wypisuje na ekran jej wartość słownie.

Uwaga:

Użyj konstrukcji programu, w której dostępne są trzy funkcje przyjmujące jako parametr liczbę, a wypisują wartość odpowiedniej 
części liczby słownie:

void jednosci(int)
void dziesiatki(int)
void setki(int)


Wyjście:

Liczba: 23
dwadzieścia trzy

Liczba: -123
minus sto dwadzieścia trzy

Liczba: 45
czterdzieści pięć */

#include <iostream>

using namespace std;

void jednosci (int x) {

    switch (x) {
        case 1: cout << "jeden "; break;
        case 2: cout << "dwa "; break;
        case 3: cout << "trzy "; break;
        case 4: cout << "cztery "; break;
        case 5: cout << "pięć "; break;
        case 6: cout << "sześć "; break;
        case 7: cout << "siedem "; break;
        case 8: cout << "osiem "; break;
        case 9: cout << "dziewięć "; break;
    }

}

void dziesiatki (int liczba) {

    if ( liczba >= 10 && liczba <=19 ) {
        
        switch (liczba) {
            case 10: cout << "dziesięć"; break;
            case 11: cout << "jedenaście"; break;
            case 12: cout << "dwanaście"; break;
            case 13: cout << "trzynaście"; break;
            case 14: cout << "czternaście"; break;
            case 15: cout << "piętnaście"; break;
            case 16: cout << "szesnaście"; break;
            case 17: cout << "siedemnaście"; break;
            case 18: cout << "osiemnaście"; break;
            case 19: cout << "dziewiętnaście"; break;
        }
        return;
    }

    int d = liczba / 10;
    int j = liczba % 10;

    switch (d) {
        case 1: cout << "dziesięć "; break;
        case 2: cout << "dwadzieścia "; break;
        case 3: cout << "trzydzieści "; break;
        case 4: cout << "czterdzieści "; break;
        case 5: cout << "pięćdziesiąt "; break;
        case 6: cout << "sześćdziesiąt "; break;
        case 7: cout << "siedemdziesiąt "; break;
        case 8: cout << "osiemdziesiąt "; break;
        case 9: cout << "dziewięćdziesiąt "; break;
    }

    if ( j > 0 ) {

        if ( d > 0 ) {

            cout << " ";
        }

        jednosci (j);
    }
}

void setki (int liczba) {

    int s = liczba / 100;
    int reszta = liczba % 100;

    switch (s) {
        case 1: cout << "sto "; break;
        case 2: cout << "dwieście "; break;
        case 3: cout << "trzysta "; break;
        case 4: cout << "czterysta "; break;
        case 5: cout << "pięćset "; break;
        case 6: cout << "sześćset "; break;
        case 7: cout << "siedemset "; break;
        case 8: cout << "osiemset "; break;
        case 9: cout << "dziewięćset "; break;
    }

    if ( reszta > 0 ) {

        if ( s > 0 ) {

            cout << " ";
        }

        dziesiatki (reszta);
    }
}


int main () {

    int liczba;

    cout << "Liczba: ";
    cin >> liczba;

    if (liczba == 0) {

        cout << "zero" << endl;

        return 0;
    }

    if (liczba < 0) {

        cout << "minus ";

        liczba = -liczba;
    }

    setki (liczba);

    return 0;
}
