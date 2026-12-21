#include <iostream>
using namespace std;

int stan = 0;

void zwieksz() { stan++; }
void zmniejsz() { stan--; }

int main() {
    zwieksz();
    zmniejsz();
    cout << stan << '\n';
}
