/*Napisz program, który implementuje prosty kalkulator. Program wczytuje działanie, a następnie w zależności od działania wywołuje jedną 
z poniższych funkcji do obliczenia wartości wyrażenia:

float dodaj(float, float)
float odejmij(float, float)
float pomnoz(float, float)
float podziel(float, float)
Działanie ma postać 'a operator b' gdzie jako operator może być jeden ze znaków: + - / *


Wyjście:

Działanie: 1/3
Wynik: 0.333333

Działanie: 1.33 + 1.67
Wynik: 3.000000

Działanie: 9 * -3
Wynik: -27.000000

Działanie: 9 & 8
Nieprawidłowe działanie */


#include <iostream>
#include <iomanip>

using namespace std;

float dodaj ( float a, float b ) {

    float wynik = a + b;

    return wynik;
}

float odejmij ( float a, float b) {

    float wynik = a - b;

    return wynik;
}

float pomnoz ( float a, float b) {

    float wynik = a * b;

    return wynik;
}

float podziel ( float a, float b ) {

    float wynik = a / b;

    return wynik;
}

int main () {

    float a;
    char operacja;
    float b;
    float wynik;

    cout << "Działanie: ";
    cin >> a >> operacja >> b;

    switch (operacja) {

        case '+':
            wynik = dodaj(a,b);
            cout << fixed << setprecision(6) << "Wynik: " << wynik;
        break;

        case '-':
            wynik = odejmij(a,b);
            cout << fixed << setprecision(6) << "Wynik: " << wynik;
        break;

        case '*':
            wynik = pomnoz(a,b);
            cout << fixed << setprecision(6) << "Wynik: " << wynik;
        break;

        case '/':
            wynik = podziel(a,b);
            cout << fixed << setprecision(6) << "Wynik: " << wynik;
        break;

        default:
            cout << "Nieprawidłowe działanie" << endl;
        break;

    }

    return 0;
}