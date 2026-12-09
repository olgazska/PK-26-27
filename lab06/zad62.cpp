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

        case 1:
        cout << "jeden ";
        break;

        case 2:
        cout << "dwa ";
        break;

        case 3:
        cout << "trzy ";
        break;

        case 4:
        cout << "cztery ";
        break;

        case 5:
        cout << "pięć ";
        break;

        case 6:
        cout << "sześć ";
        break;

        case 7:
        cout << "siedem ";
        break;

        case 8:
        cout << "osiem ";
        break;

        case 9:
        cout << "dziewięć ";
        break;

        default:
        break;

    }

}

void dziesiatki (int x) {

    switch (x) {

        case 1:
        cout << "dziesięć ";
        break;

        case 2:
        cout << "dwadzieścia ";
        break;

        case 3:
        cout << "trzydzieści ";
        break;

        case 4:
        cout << "czterydzieści ";
        break;

        case 5:
        cout << "pięćdziesiąt ";
        break;

        case 6:
        cout << "sześćdziesiąt ";
        break;

        case 7:
        cout << "siedemdziesiąt ";
        break;

        case 8:
        cout << "osiemdziesiąt ";
        break;

        case 9:
        cout << "dziewięćdziesiąc ";
        break;

        default:
        break;

    }
}

void setki (int x) {

    switch (x) {

        case 1:
        cout << "sto ";
        break;

        case 2:
        cout << "dwieście ";
        break;

        case 3:
        cout << "trzysta ";
        break;

        case 4:
        cout << "czterysta ";
        break;

        case 5:
        cout << "pięćset ";
        break;

        case 6:
        cout << "sześćset ";
        break;

        case 7:
        cout << "siedemset ";
        break;

        case 8:
        cout << "osiemset ";
        break;

        case 9:
        cout << "dziewięćset ";
        break;

        default:
        break;

    }
}


int main () {

    int liczba;
    int j;
    int d;
    int s;

    cout << "Liczba: ";
    cin >> liczba;

    if (liczba < 0) {

        cout << "minus ";

        liczba = -liczba;
    }

    j = liczba % 10;
    d = (liczba / 10) % 10;
    s = liczba / 100;

    setki (s);

    dziesiatki (d);

    jednosci (j);






    return 0;
}
