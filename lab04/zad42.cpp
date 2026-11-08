/*Napisz program, który pobiera liczbę całkowitą ‘rozmiar’. Następnie program, wykorzystując pętlę ‘for’, rysuje szachownicę o zadanym rozmiarze. Szachownicę proszę narysować ze znaków podwójnej spacji ‘  ‘ i podwójnego znaku hash ‘##’.


Wyjście:


Rozmiar: 4
##  ##  
  ##  ##
##  ##  
  ##  ##
Wyjście:


Rozmiar: 5
##  ##  ##
  ##  ##  
##  ##  ##
  ##  ##  
##  ##  ##*/


#include <iostream>

using namespace std;

int main() {

  int rozmiar;

  cout << "Rozmiar: ";
  cin >> rozmiar;

  for ( int w = 0; w < rozmiar; w++ ) {

    for ( int k = 0; k < rozmiar; k++ ) {

      //co ma sie dziac w kolumnie 

      if ( (w + k) % 2 == 0 ) {

        cout << "##";

      }

      else {

        cout << "  ";

      }


    }
        
    //co ma sie dziac w wierszach

    cout << endl;

  }

  return 0;
}