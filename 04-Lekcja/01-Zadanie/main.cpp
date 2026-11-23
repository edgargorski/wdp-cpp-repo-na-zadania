#include <iostream>
using namespace std;

int main() {
    int n = 0, suma = 0;
    cin >> n;

    for (int i = 0; i < n; i++) {
        suma += i;
    }

    cout << suma << endl;
}
