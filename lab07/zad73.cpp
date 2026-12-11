/*Napisz program, który alokuje tablicę dwuwymiarową dynamiczną A i wypełnia ją kolejnymi liczbami, 
a następnie tworzy tablicę B, która jest transponowaną tablicą A. Następnie program wypisuje obydwie tablice. 
Program pobiera dwie liczby N i M, które określają rozmiar NxM tablicy A. Każda liczba (komórka tabeli) wydrukowywana 
jest na polu o długości 6 miejsc.

Wskazówka:

Napisz funkcje do alokowania pamięci i wypisywania tablicy.

Wyjście:

N: 3
M: 4
A: 
     1     2     3     4
     5     6     7     8
     9    10    11    12
B:
     1     5     9
     2     6    10
     3     7    11
     4     8    12
*/


#include <iostream>
#include <iomanip>

using namespace std;

int** alokuj ( int wiersze, int kolumny ) { // funkcja alokuj jest po to aby zarezerwowac pamiec na tablice o zadanym rozmiarze

     int** tab = new int* [wiersze];

     for ( int i = 0; i < wiersze; i++ ) {
          tab[i] = new int[kolumny];
     }

     return tab;
}

void zwolnij ( int** tab, int wiersze ) { // kazdą zaalokowaną pamięć trzeba usunąć

     for ( int i = 0; i < wiersze; i++ ) {

          delete[] tab[i]; // najpierw usuwam kolumny we wierszach
     }

     delete[] tab; // potem usuwam wiersze 
}

void wypisz ( int** tablica, int wiersze, int kolumny ) {

     for ( int i = 0; i < wiersze; i++ ) {

          for ( int j = 0; j < kolumny; j++ ){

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

     int** tabA = alokuj ( N, M );
     int licznik = 1;
     for ( int i = 0; i < N; i++ ) {

          for ( int j = 0; j < M; j++ ) {

               tabA[i][j] = licznik++;
          }
     }

     int** tabB = alokuj ( M, N );
     for ( int i = 0; i < N; i++)  {

          for ( int j = 0; j < M; j++ ){
               tabB[j][i] = tabA[i][j];
          }
     }

     cout << "A: " << endl;
     wypisz( tabA, N, M );

     cout << "B: " << endl;
     wypisz( tabB, M, N );

     zwolnij( tabA, N );
     zwolnij( tabB, M );

     return 0;
}