/*Napisz program, który wczyta jeden znak typu char. Program ma określić, czy znak jest:

wielką literą (A–Z),
małą literą (a–z),
cyfrą (0–9),
innym znakiem.

Następnie wypisz znak, jego kod ASCII w systemie dziesiętnym oraz kod w systemie szesnastkowym.
Kod szesnastkowy poprzedź prefiksem 0x. Litery szesnastkowe wypisuj małymi znakami. W zadaniu przyjmij znaki ASCII.

Wyjście:

Podaj znak: a
Znak: 'a'
Rodzaj: mała litera
Kod dziesiętnie: 97
Kod szesnastkowo: 0x61

Podaj znak: 7
Znak: '7'
Rodzaj: cyfra
Kod dziesiętnie: 55
Kod szesnastkowo: 0x37

Podaj znak: ?
Znak: '?'
Rodzaj: inny znak
Kod dziesiętnie: 63
Kod szesnastkowo: 0x3f

*/

#include <iostream>

using namespace std;

int main () {

    char znak;

    cout << "Podaj znak: ";
    cin >> znak;

    cout << "Znak: '" << znak << "'" << endl;

    if ( static_cast<int>(znak) >= 65 && static_cast<int>(znak) <= 90 ) {

        cout << "Rodzaj: wielka litera" << endl;

    }

    else if ( static_cast<int>(znak) >= 97 && static_cast<int>(znak) <= 122 ) {

        cout << "Rodzaj: mała litera" << endl;

    }

    else if ( static_cast<int>(znak) >= 48 && static_cast<int>(znak) <= 57 ) {

        cout << "Rodzaj: cyfra" << endl;

    }

    else {

        cout << "Rodzaj: inny znak" << endl;

    }

    cout << "Kod dziesiętnie: " << static_cast<int>(znak) << endl;
    
    cout << "Kod szesnastkowo: " << showbase << hex << static_cast<int>(znak) << endl;

    return 0;
}