/*Napisz program, który utworzy tablicę jednowymiarową o rozmiarze 'n' i wypełni ją liczbami pseudolosowymi z zakresu [0, 100) 
(operator modulo). Program wczyta ziarno do ustawienia generatora liczby losowej. Następnie program wypisze całą tablicę, 
a następnie sąsiadujące ze sobą pary liczb.  W programie nie można korzystać z operatora indeksowania [ ] i pętli for. 
Program wypisuje liczby na 6 miejscach.

Wyjście:

Ziarno: 7
N: 10
    77    99    99    71    25    43    86    97     0    53
Pary:
    77    99
    99    99
    99    71
    71    25
    25    43
    43    86
    86    97
    97     0
     0    53 */



#include <iostream>
#include <iomanip> 
#include <cstdlib>

using namespace std;

int* alokuj ( int N ) {

    int* tablica = new int [N]; 

    int* p = tablica;

    while ( p < tablica + N ) {

        *p = rand() % 100;

        p++;
    }

    return tablica;
}

void zwolnij ( int* tablica ) {

    delete[] tablica;
}

void wypisz ( int* tablica, int N ) {

    int* p = tablica;
    int* koniec = tablica + N;

    while ( p < koniec ) {

        cout << setw(6) << *p;

        p++;
    }

}

void pary ( int* tablica, int N ) {

    int* p = tablica;
    int* ostatni = tablica + N - 1;

    while ( p < ostatni ) {

        cout << setw(6) << *p << setw(6) << *( p + 1 ) << endl;

        p++;
    }

}

int main () {

    unsigned int ziarno;
    int N;

    cout << "Ziarno: ";
    cin >> ziarno;

    cout << "N: ";
    cin >> N;

    srand(ziarno);

    int* tablica = alokuj ( N );

    wypisz( tablica, N );
    cout << endl;

    cout << "Pary: " << endl;
    pary( tablica, N );

    zwolnij (tablica);

    return 0;
}