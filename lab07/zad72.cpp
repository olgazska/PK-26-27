/*Napisz program, który wczyta linię tekstu ze standardowego wejścia a następnie wypiszę ją zmieniając 
wielkość liter:

1. małe
2. WIELKIE
3. Tytułowe
Link do opisu UTF-8

Wyjście:

Tekst: Ala ma kota i psa
Konwersja:
1. małe
2. WIELKIE
3. Tytułowe
Wybór: 1
ala ma kota i psa

Tekst: Ala ma kota i psa
Konwersja:
1. małe
2. WIELKIE
3. Tytułowe
Wybór: 2
ALA MA KOTA I PSA

Tekst: Ala ma kota i psa
Konwersja:
1. małe
2. WIELKIE
3. Tytułowe
Wybór: 3
Ala Ma Kota I Psa*/


#include <iostream>
#include <string>
#include <cctype>

using namespace std;

void male (string& tekst) { // & bo funkcja zmienia literki na oryginalnym tekscie w main

    for ( int i = 0; i < tekst.length(); i++ ) {

        unsigned char x = static_cast<unsigned char>(tekst[i]); // tworze zmienna typu unsigned char aby dac ją do tolower i zmieniam literki z tekstu na unsigned char
        tekst[i] = static_cast<char>(tolower(x)); // zmieniam literki na male i musze je zmeinic z powrotem na char aby dac je do tablicy 
    }

}

void duze (string& tekst) {

    for ( int i = 0; i < tekst.length(); i++ ) {

        unsigned char x = static_cast<unsigned char>(tekst[i]);
        tekst[i] = static_cast<char>(toupper(x));
    }

}

void tytulowe (string& tekst) {

    bool nowywyraz = true; 

    for ( int i = 0; i < tekst.length(); i++ ) {

        unsigned char x = static_cast<unsigned char>(tekst[i]);

        if ( isspace(x) ) {

            nowywyraz = true;

        }

        else {

            if (nowywyraz == true) {

                tekst[i] = static_cast<char>(toupper(x));
                nowywyraz = false;
            }

            else {

                tekst[i] = static_cast<char>(tolower(x));
            }

        }


    }

}


int main () {

    string tekst;
    int wybor;

    cout << "Tekst: ";
    getline(cin, tekst);

    cout << "Konwersja:" << endl << "1. małe" << endl << "2. WIELKIE" << endl << "3. Tytułowe" << endl << "Wybór: ";
    cin >> wybor;

    switch (wybor) {

        case 1:
            male(tekst);
            cout << tekst << endl;
        break;

        case 2:
            duze(tekst);
            cout << tekst << endl;
        break;

        case 3:
            tytulowe(tekst);
            cout << tekst << endl;
        break;
    }

    return 0;
}