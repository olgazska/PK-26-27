/*Napisz program, który alokuje tablicę dwuwymiarową o wymiarze N na M po czym wypełnia ją liczbami od 1 do n*m 
a następnie wypisuje tablice na ekran. Wypełnianie tablicy następuje wg spirali, czyli w kolejności: 
w prawo, w dół, w lewo, w górę. Każda liczba (komórka tabeli) wydrukowywana jest na polu o długości 6 miejsc.

Wyjście:

N: 4
M: 4
     1     2     3     4
    12    13    14     5
    11    16    15     6
    10     9     8     7

N: 6
M: 5
     1     2     3     4     5
    18    19    20    21     6
    17    28    29    22     7
    16    27    30    23     8
    15    26    25    24     9
    14    13    12    11    10
*/


#include <iostream>
#include <iomanip>

using namespace std;

int** alokuj ( int wiersze, int kolumny ) {

    int** tablica = new int* [wiersze]; 

    for ( int i = 0; i < wiersze; i++ ) {

        tablica[i] = new int [kolumny];
    }

    return tablica;
}

void zwolnij ( int** tablica, int wiersze ) {

    for ( int i = 0; i < wiersze; i++ ) {

        delete[] tablica[i];
    }

    delete[] tablica;
}

void wypisz ( int ** tablica, int wiersze, int kolumny ) {

    for ( int i = 0; i < wiersze; i++ ) {

        for ( int j = 0; j < kolumny; j++ ) {

            cout << setw(6) << tablica[i][j];
        }

        cout << endl;
    }
}

int main () {

    int N, M;

    cout << "N: ";
    cin >> N;

    cout << "M: "; 
    cin >> M;

    int** tablica = alokuj ( N, M );

    int licznik = 1;

    int maxwartosc = N * M;

    int gora = 0;               // granice 
    int dol = N - 1;
    int lewo = 0;
    int prawo = M - 1;

    while ( licznik <= maxwartosc ) {

        for ( int j = lewo; j <= prawo && licznik <= maxwartosc; j++ ) {

            tablica[gora][j] = licznik++;
        }
        gora++;

        for ( int i = gora; i <= dol && licznik <= maxwartosc; i++ ) {

            tablica[i][prawo] = licznik++;
        }
        prawo--;

        for ( int j = prawo; j >= lewo && licznik <= maxwartosc; j-- ) {

            tablica[dol][j] = licznik++;
        }
        dol--;

        for ( int i = dol; i >= gora && licznik <= maxwartosc; i-- ) {

            tablica[i][lewo] = licznik++;
        }
        lewo++;
    }

    wypisz( tablica, N, M );

    zwolnij( tablica, N );

    return 0;
}