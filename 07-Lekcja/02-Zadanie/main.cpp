#include <iostream>
using namespace std;

int main() {
    constexpr double pi = 3.14159265358979323846;
    double r = 0.0;
    cin >> r;
    cout << "Obwód: " << 2 * pi * r << "\nPole: " << pi * r * r << '\n';
}
