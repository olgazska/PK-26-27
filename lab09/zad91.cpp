/*Zmodyfikuj program "Liczby słownie" tak, aby funkcje miały sygnatury:

const char * jednosci(int)
const char * dziesiatki(int)
const char * setki(int)
i zamiast wypisywać poszczególne części na ekran zwracają ciągi znaków.

Wyjście:

Liczba: 23
dwadzieścia trzy

Liczba: -123
minus sto dwadzieścia trzy

Liczba: 45
czterdzieści pięć*/

#include <iostream>
#include <cstring>

using namespace std;

const char* jednosci ( int x ) {

    switch (x) {
        case 1: return "jeden ";
        case 2: return "dwa ";
        case 3: return "trzy ";
        case 4: return "cztery ";
        case 5: return "pięć ";
        case 6: return "sześć ";
        case 7: return "siedem ";
        case 8: return "osiem ";
        case 9: return "dziewięć ";
        default: return "";
    }

}

const char* dziesiatki ( int x ) {

    const char* gotowe = nullptr;

    if ( x >= 10 && x <= 19) {
        switch (x) {
            case 10: gotowe = "dziesięć"; break;
            case 11: gotowe = "jedenaście"; break;
            case 12: gotowe = "dwanaście"; break;
            case 13: gotowe = "trzynaście"; break;
            case 14: gotowe = "czternaście"; break;
            case 15: gotowe = "piętnaście"; break;
            case 16: gotowe = "szesnaście"; break;
            case 17: gotowe = "siedemnaście"; break;
            case 18: gotowe = "osiemnaście"; break;
            case 19: gotowe = "dziewiętnaście"; break;
        }
    }

    char* wynik = new char [128];
    wynik[0] = '\0';

    if ( gotowe != nullptr ) {

        strcpy ( wynik, gotowe );

        return wynik;
    }

    int d = x / 10;
    int j = x % 10;

    switch (d) {
        case 2: strcpy(wynik, "dwadzieścia"); break;
        case 3: strcpy(wynik, "trzydzieści"); break;
        case 4: strcpy(wynik, "czterdzieści"); break;
        case 5: strcpy(wynik, "pięćdziesiąt"); break;
        case 6: strcpy(wynik, "sześćdziesiąt"); break;
        case 7: strcpy(wynik, "siedemdziesiąt"); break;
        case 8: strcpy(wynik, "osiemdziesiąt"); break;
        case 9: strcpy(wynik, "dziewięćdziesiąt"); break;
    }

    const char* slowo_jendosci = jednosci(j);

    if ( slowo_jendosci[0] != '\0' ) {

        if ( wynik[0] != '\0' ) {

            strcat ( wynik, " " );
        }

        strcat ( wynik, slowo_jendosci );
    }

    return wynik;
}

const char* setki ( int x ) {

    char* wynik = new char [256];
    wynik [0] = '\0';

    int s = x / 100;
    int reszta = x % 100;

    switch (s) {
        case 1: strcpy(wynik, "sto"); break;
        case 2: strcpy(wynik, "dwieście"); break;
        case 3: strcpy(wynik, "trzysta"); break;
        case 4: strcpy(wynik, "czterysta"); break;
        case 5: strcpy(wynik, "pięćset"); break;
        case 6: strcpy(wynik, "sześćset"); break;
        case 7: strcpy(wynik, "siedemset"); break;
        case 8: strcpy(wynik, "osiemset"); break;
        case 9: strcpy(wynik, "dziewięćset"); break;
    }

    if ( reszta > 0 ) {

        const char* czesc_dalsza = ( reszta < 10 ) ? jednosci ( reszta ) : dziesiatki ( reszta ); // jednosci gdy reszta<10 i dziesiatki gdy reszta>=10

        if ( wynik [0] != '\0' && czesc_dalsza[0] != '\0' ) {

            strcat ( wynik, " " );
        }

        strcat ( wynik, czesc_dalsza );

        if ( reszta >= 10 ) {

            delete[] czesc_dalsza;
        }

    }

    return wynik;
}

int main () {

    int liczba;

    cout << "Liczba: ";
    cin >> liczba;

    if ( liczba == 0 ) {

        cout << "zero";

        return 0;
    }

    if (liczba < 0) {

        cout << "minus ";

        liczba = -liczba;
    }

    const char* napis = nullptr;

    if ( liczba < 10 ) {

        napis = jednosci ( liczba );
        cout << napis << endl;
    }

    if ( liczba < 100 ) {

        napis = dziesiatki ( liczba );
        cout << napis << endl;
        delete[] napis;
    }

    else {

        napis = setki ( liczba );
        cout << napis << endl;
        delete[] napis;
    }

    return 0;
}