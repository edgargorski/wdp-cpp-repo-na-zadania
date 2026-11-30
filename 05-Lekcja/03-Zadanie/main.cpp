#include <iostream>
using namespace std;

int main() {
    int r = 0;
    cin >> r; // 1-poddany, 2-giermek, 3-rycerz, 4-mag, 5-królowa

    switch (r) {
        case 5: cout << "rozkazy\n"; [[fallthrough]];
        case 4: cout << "rozmowa z władcą\n"; [[fallthrough]];
        case 3: cout << "zamek i giermek\n"; [[fallthrough]];
        case 2: cout << "dziedziniec\n"; [[fallthrough]];
        case 1: cout << "hołd\n"; break;
        default: cout << "Brak rangi\n";
    }
}
