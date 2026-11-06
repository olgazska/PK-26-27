/*Napisz program, który pobiera liczbę całkowitą ‘wysokosc’. Następnie program, wykorzystując dowolne pętle, rysuje w konsoli choinkę ze znaków '*'. 


Wyjście:


Wysokość: 5
    *
   ***
  *****
 *******
*********
Wyjście:


Wysokość: 3
  *
 ***
*****            */

#include <iostream>

using namespace std;

int main() {

    int wysokosc;

    cout << "Wysokość: ";
    cin >> wysokosc;

    int iloscspacji = wysokosc - 1;
    int iloscgwiazdek = 1;

    for (int w = 0; w < wysokosc; w++) {

        for (int s = 0; s < iloscspacji; s++) {

            cout << " ";

        }

        for (int g = 0; g < iloscgwiazdek; g++) {

            cout << "*";

        }

        iloscspacji--;
        iloscgwiazdek+=2;

        cout << endl;
    }

    return 0;
}