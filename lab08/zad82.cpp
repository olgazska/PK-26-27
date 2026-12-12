/*Napisz program, który wykorzystując możliwości konstruowania funkcji, wczytuje ziarno generatora liczb losowych a następnie wypełnia 
tablicę liczb całkowitych liczbami losowymi z zakresu od 1 do podanego zakresu włącznie. Ziarno ustawiane jest funkcją srand(), 
a liczby losowane są przy pomocy rand() % zakres + 1.

Uwaga:

Użyj konstrukcji programu, w której dostępne są następujące funkcjonalności:

program pobiera rozmiar tablicy oraz zakres ze standardowego wejścia
program losuje liczby z zakresu od 1 do ‘zakres’ włącznie
posiada funkcję ‘void wypelnij( int * tab, int n, int zakres )’ - ustawia wartość elementów na wartość losową z zakresu od 1 
    do zakres włącznie,
posiada funkcję ‘void wypisz( int * tab, int n )’ - wypisuje zawartość tablicy,
funkcja int max(int * tab, int n) wyszukuje maksymalny element w tablicy
funkcja int min(int * tab, int n) wyszukuje minimalny element w tablicy
funkcja int liczby_pierwsze(int * tab, int n, int * pierwsze) zwraca liczbę liczb pierwszych (ile ich znaleziono) w tablicy i zapisuje 
    znalezione liczby do tablicy 'pierwsze'
funkcja int suma(int * tab, int n) sumuje liczby w tablicy
funkcja void wypisz_warunkowo(int * tab, int n, Warunek w) wypisuje liczby z tablicy ’tab’ pod warunkiem ’w’, gdzie warunek 
    zdefiniowany jest jako enum class
    { FIBONACCI, KWADRAT, SZESCIAN, SILNIA };
FIBONACCI - wypisuje liczby należące do ciągu Fibonacciego
KWADRAT - wypisuje liczby, które są kwadratami liczb naturalnych
SZESCIAN - wypisuje liczby, które są sześcianami liczb naturalnych
SILNIA - wypisuje liczby, które są silnią liczb naturalnych


Wyjście:

Ziarno: 3
N: 100
Zakres: 100
[47, 86, 69, 41, 26, 41, 73, 77, 2, 65, 59, 25, 94, 40, 3, 42, 65, 76, 2, 96, 16, 43, 39, 59, 74, 48, 86, 38, 69, 99, 55, 
15, 37, 75, 7, 62, 16, 79, 91, 69, 95, 49, 93, 88, 89, 48, 82, 53, 23, 83, 100, 90, 25, 38, 49, 98, 37, 86, 87, 5, 36, 42, 
72, 72, 68, 78, 34, 83, 9, 24, 51, 3, 24, 96, 91, 12, 43, 72, 16, 17, 54, 67, 7, 78, 5, 7, 27, 41, 92, 14, 98, 27, 7, 69, 
99, 74, 46, 84, 57, 6]
Maksimum: 100
Minimum: 2
Suma: 5326
Liczby pierwsze: 47, 41, 41, 73, 2, 59, 3, 2, 43, 59, 37, 7, 79, 89, 53, 23, 83, 37, 5, 83, 3, 43, 17, 67, 7, 5, 7, 41, 7, 
Kwadraty liczb: 25, 16, 16, 49, 100, 25, 49, 36, 9, 16, 
Sześciany liczb: 27, 27, 
Silnie liczb: 2, 2, 24, 24, 6, 
Liczb z ciągu Fibonacciego: 2, 3, 2, 55, 89, 5, 34, 3, 5, 
 */


#include <iostream>
#include <cstdlib>
#include <cmath>

using namespace std;

enum class Warunek {
    FIBONACCI,
    KWADRAT,
    SZESCIAN,
    SILNIA
};

void wypelnij ( int* tab, int n, int zakres ) {

    int* p = tab;

    while ( p < tab + n ) {

        *p = rand() % zakres + 1;

        p++;
    }
}

void wypisz ( int* tab, int n ) {

    cout << "[";

    int* p = tab;

    while ( p < tab + n ) {

        cout << *p;

        if ( p + 1 < tab + n ) {
            
            cout << ", ";

        }

        p++;
    }

    cout << "]" << endl;
}

int max ( int* tab, int n ) {

    int* p = tab;
    int maksimum = *p;

    while ( p < tab + n ) {

        if ( *p > maksimum ) {

            maksimum = *p;
        }

        p++;
    }

    return maksimum;
}

int min (int* tab, int n ) {

    int* p = tab;
    int minimum = *p;

    while ( p < tab + n ) {

        if ( *p < minimum ) {

            minimum = *p;
        }

        p++;
    }

    return minimum;
}

bool czy_pierwsza ( int x ) {

    if ( x < 2 ) {

        return false;
    }

    for ( int i = 2; i * i <= x; i++ ) {

        if ( x % i == 0 ) {

            return false;
        }
    }

    return true;
}

int liczby_pierwsze ( int* tab, int n, int* pierwsze ) {

    int* p = tab;
    int* k = pierwsze;

    int ilepierwszych = 0;
    
    while ( p < tab + n ) {

        if ( czy_pierwsza(*p) ) {

            *k = *p;
            k++;
            ilepierwszych++; 
        }

        p++;
    }

    return ilepierwszych;
}

int suma ( int* tab, int n ) {

    int* p = tab;
    int suma = 0;

    while ( p < tab + n ) {

        suma = suma + *p;

        p++;
    }

    return suma;
}

bool czy_fibonacci ( int x ) {

    int a = 0;
    int b = 1;

    while ( a < x ) {

        int nastepny = a + b;
        a = b;
        b = nastepny;
    }

    return a == x;
}

bool czy_kwadrat ( int x ) {

    int k = 0;

    while ( k * k < x ) {

        k++;
    }

    return k * k == x;
}

bool czy_szescian ( int x ) {

    int k = 0;

    while ( k * k * k < x ) {

        k++;
    }

    return k * k * k == x;
}

bool czy_silnia ( int x ) {

    long long silnia = 1;
    int k = 1;

    while ( silnia < x ) {

        k++;

        silnia = silnia * k;
    }

    return silnia == x;
}

bool spelnia_warunek ( int x, Warunek w ) {

    switch ( w ) {

        case Warunek::FIBONACCI:
            return czy_fibonacci(x);
        
        case Warunek::KWADRAT:
            return czy_kwadrat(x);

        case Warunek::SZESCIAN:
            return czy_szescian(x);
        
        case Warunek::SILNIA:
            return czy_silnia(x);
    }

    return false;
}

void wypisz_warunkowo ( int* tab, int n, Warunek w ) {

    int* p = tab;

    while ( p < tab + n ) {

        if ( spelnia_warunek ( *p, w ) ) {

            cout << *p << ", ";
        }

        p++;
    }

    cout << endl;
}



int main () {

    unsigned int ziarno;
    int N;
    int zakres;

    cout << "Ziarno: ";
    cin >> ziarno;

    cout << "N: ";
    cin >> N;

    cout << "Zakres: ";
    cin >> zakres;

    srand(ziarno);

    int* tablica = new int [N];
    wypelnij ( tablica, N, zakres );

    wypisz ( tablica, N );

    cout << "Maksimum: " << max ( tablica, N ) << endl;

    cout << "Minimum: " << min ( tablica, N ) << endl;

    cout << "Suma: " << suma( tablica, N ) << endl;

    int* pierwsze = new int [N];
    int ile_pierwszych = liczby_pierwsze ( tablica, N, pierwsze );

    cout << "Liczby pierwsze: ";
    int* wp = pierwsze;
    int* koniec_pierwszych = pierwsze + ile_pierwszych;

    while ( wp < koniec_pierwszych ) {
        cout << *wp << ", ";
        wp++;
    }

    cout << endl;

    cout << "Kwadraty liczb: ";
    wypisz_warunkowo ( tablica, N, Warunek::KWADRAT );

    cout << "Sześciany liczb: ";
    wypisz_warunkowo ( tablica, N, Warunek::SZESCIAN );

    cout << "Silnie liczb: ";
    wypisz_warunkowo ( tablica, N, Warunek::SILNIA );

    cout << "Liczb z ciągu Fibonacciego: ";
    wypisz_warunkowo ( tablica, N, Warunek::FIBONACCI );

    delete [] pierwsze;
    delete[] tablica;

    return 0;
}