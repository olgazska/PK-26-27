/*Napisz program, który pobiera liczbę całkowitą określającą przekroczoną prędkość w stosunku do obowiązującego limitu. Program, wykorzystując instrukcję warunkową ‘switch-case’, podaje (wypisuje na ekran) wartość mandatu nałożonego za wykroczenie wynikającą z przekroczonej prędkości według schematu:

0 ... 10 – 50 PLN,
11 ... 20 – 100 PLN,
21 – 110 PLN,
22 – 120 PLN,
23, 27 i 29 – 140 PLN,
24, 25 i 28 – 150 PLN,
26 – 145 PLN,
30 i więcej – 200 PLN..

Wyjście:

Prędkość: 5
Mandat wynosi 50 PLN

Prędkość: -10
Prędkość nie może być ujemna */


#include <iostream>

using namespace std;

int main () {
    
    int predkosc;
    
    cout << "Prędkość: ";
    cin >> predkosc;
    
    if (predkosc < 0) {
        
        cout << "Prędkość nie może być ujemna" << endl;
        
    }
    
    else {

        switch (predkosc) {

            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
                cout << "Mandat wynosi 50 PLN" << endl;
                break;

            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
                cout << "Mandat wynosi 100 PLN" << endl;
                break;

            case 21: 
                cout << "Mandat wynosi 110 PLN" << endl;
                break;

            case 22:
                cout << "Mandat wynosi 120 PLN" << endl;
                break;

            case 23:
            case 27:
            case 29:
                cout << "Mandat wynosi 140 PLN" << endl;
                break;

            case 24:
            case 25:
            case 28:
                cout << "Mandat wynosi 150 PLN" << endl;
                break;

            case 26:
                cout << "Mandat wynosi 145 PLN" << endl;
                break;

            default:
                cout << "Mandat wynosi 200 PLN" << endl;
                break;

        }
        
    }
    
    return 0;
}