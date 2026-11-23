#include <iostream>
using namespace std;

int main() {
    int x = 0, licznik = 0;
    long long suma = 0;
    cin >> x;

    int minW = x, maxW = x;

    while (x != 0) {
        if (x > maxW) maxW = x;
        if (x < minW) minW = x;
        suma += x;
        licznik++;
        cin >> x;
    }

    cout << "Największa: " << maxW << endl;
    cout << "Najmniejsza: " << minW << endl;
    cout << "Suma: " << suma << endl;
    cout << "Średnia: " << (double)suma / licznik << endl;
}
