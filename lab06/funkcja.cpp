#include <iostream>

using namespace std;

int wiek ( int rokurodzenia ) {

    int wiek = 2026 - rokurodzenia;

    return wiek;
}

int main () {

    int rokurodzenia, wynik;
    cin >> rokurodzenia;

    wynik = wiek (rokurodzenia);

    cout << wynik << endl;

    return 0;
}