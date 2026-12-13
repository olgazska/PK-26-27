/*Napisz program, który otworzy plik, którego ścieżka podana jest jako argument wywołania programu po czym, wyszuka w nim linie 
zawierające teksty ‘wzorzec’ podane jako kolejne argumenty. Wielkość liter ma znaczenie. Proszę nie używać find z biblioteki string.

Pliki nie będą miały więcej niż 200 linii, a linie nie więcej niż 300 znaków.

Wyjście dla uruchomienia ./szukacz.exe lokomotywa.txt wagon buch:

Linie zawierające słowo "wagon":
I pełno ludzi w każdym wagonie,
A czwarty wagon pełen bananów,
A tych wagonów jest ze czterdzieści,
Szarpnęła wagony i ciągnie z mozołem,

Linie zawierające słowo "buch":
Żar z rozgrzanego jej brzucha bucha:
Para - buch!
Że pędzi, że wali, że bucha buch, buch?*/

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

bool zawiera_wzorzec ( const char* linia, const char* wzorzec ) {

    if ( *wzorzec == '\0') {
        return true;
    }

    for ( const char* p = linia; *p != '\0'; p++ ) {

        const char* a = p;
        const char* b = wzorzec;

        while ( *a != '\0' && *b != '\0' && *a == *b ) {

            a++;
            b++;
        }

        if ( *b == '\0' ) {

            return true;
        }

    }

    return false;
}

int main ( int argc, char* argv[] ) {

    constexpr int max_linii = 200; // stale kompilacji
    constexpr int max_dlugosc = 300;

    if ( argc < 3 ) { // musi byc przynajmniej 3 argumenty (nazwa, plik, wzorzec)
        cerr << "Użycie: " << argv[0] << " <plik> <wzorzec1> [wzorzec2 ...]" << endl;
        return 1;
    }

    ifstream plik ( argv[1] ); // wczytanie pliku z argumantu pierwszego

    if ( !plik.is_open() ) { // sprawdzenie poprawnosci otwarcia
        cerr << "Nie udało sie otworzyć pliku " << argv[1] << endl;
        return 1;
    }

    string linie[max_linii];
    int liczba_linii = 0;

    string bufor;

    while ( liczba_linii < max_linii && getline( plik, bufor ) ) {

        if ( bufor.size() > max_dlugosc ) {
            bufor.resize(max_dlugosc); // resize ucina nadmiar znakow
        }

        linie [liczba_linii] = bufor;
        liczba_linii++;
    }

    for ( int i = 2; i < argc; i++ ) {

        const char* wzorzec = argv[i];

        cout << "Linie zawierające słowo \"" << wzorzec << "\":" << endl;

        for ( int j = 0; j < liczba_linii; j++ ) {

            if ( zawiera_wzorzec(linie[j].c_str(), wzorzec) ) {
                cout << linie[j] << endl;
            }
        }

        if ( i + 1 < argc ) {
            cout << endl;
        }
    }
    
    return 0;
}