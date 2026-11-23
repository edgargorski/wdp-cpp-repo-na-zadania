#include <iostream>
using namespace std;

int main() {
    int n = 0;
    double x = 0.0, suma = 0.0;
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> x;
        suma += x;
    }

    cout << "Suma: " << suma << endl;
    cout << "Średnia: " << suma / n << endl;
}
