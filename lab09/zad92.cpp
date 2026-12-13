/*Napisz program, który wyszukuje największą możliwą liczbę która mieści się w danym typie całkowitoliczbowym i dodatkowo jest palindromem. 
Program wypisuje ile bajtów zajmuje wskazany typ danych i jaki największy palindrom można w nim wpisać.

Sprawdź następujące typy danych:

signed short int
unsigned short int
signed int
unsigned int
signed long int
unsigned long int
signed long long int
unsigned long long int

Wskazówki:

Przyjmij system liczbowy o podstawie 10.
Liczba jest palindromem jeśli jej cyfry ułożone są w takiej samej kolejności od prawej do lewej i od lewej do prawej. 
Poszczególne cyfry liczby można zapisać w tablicy liczb lub znaków, jeśli ułatwi to manipulację danymi.

Wyjście:

signed short int (rozmiar 2B) maksymalny palindrom: XXX
unsigned short int (rozmiar 2B) maksymalny palindrom: XXX
signed int (rozmiar 4B) maksymalny palindrom: XXX
unsigned int (rozmiar 4B) maksymalny palindrom: XXX
signed long int (rozmiar 8B) maksymalny palindrom: XXX
unsigned long int (rozmiar 8B) maksymalny palindrom: XXX
signed long long int (rozmiar 8B) maksymalny palindrom: XXX
unsigned long long int (rozmiar 8B) maksymalny palindrom: XXX */


#include <iostream>
#include <limits>

using namespace std;

template <typename T>
bool czy_palindrom ( T liczba ) {

    T oryginal = liczba;
    T odwrocona = 0;

    while ( oryginal > 0 ) {

        T ostatnia_cyfra = oryginal % 10;

        odwrocona = odwrocona * 10 + ostatnia_cyfra;

        oryginal = oryginal / 10;
    }

    return odwrocona == oryginal; // jesli odwrocona == orygianl to reutrn true
}

template <typename T>
T max_palindrom () {

    T max_liczba = numeric_limits<T>::max();

    for ( T i = max_liczba; i >= 0; i-- ) {

        if ( czy_palindrom(i) ) {

            return i;
        }
    }
}

int main () {

    cout << "signed short int (rozmiar " << sizeof(signed short int) << "B) maksymalny palindrom: " << max_palindrom<signed short int> << endl;

    cout << "unsigned short int (rozmiar " << sizeof(unsigned short int) << "B) maksymalny palindrom: " << max_palindrom<unsigned short int> << endl;

    cout << "signed int (rozmiar " << sizeof(signed int) << "B) maksymalny palindrom: " << max_palindrom<signed int> << endl;

    cout << "unsigned int (rozmiar " << sizeof(unsigned int) << "B) maksymalny palindrom: " << max_palindrom<unsigned int> << endl;

    cout << "signed long int (rozmiar " << sizeof(signed long int) << "B) maksymalny palindrom: " << max_palindrom<signed long int> << endl;

    cout << "unsigned long int (rozmiar " << sizeof(unsigned long int) << "B) maksymalny palindrom: " << max_palindrom<unsigned long int> << endl;

    cout << "signed long long int (rozmiar " << sizeof(signed long long int) << "B) maksymalny palindrom: " << max_palindrom<signed long long int> << endl;

    cout << "unsigned long long int (rozmiar " << sizeof(unsigned long long int) << "B) maksymalny palindrom: " << max_palindrom<unsigned long long int> << endl;

    return 0;
}