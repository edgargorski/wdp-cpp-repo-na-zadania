#include <iostream>
using namespace std;

int main() {
    int a = 0, b = 0, w = -1, res = 0;
    char op = '+';

    while (w != 0) {
        cout << "1:a=" << a << " 2:b=" << b << " 3:op=" << op << " 4:wynik 0:koniec\n";
        cin >> w;
        switch (w) {
            case 1: cin >> a; break;
            case 2: cin >> b; break;
            case 3: cin >> op; break;
            case 4:
                if (op == '+') res = a + b;
                else if (op == '-') res = a - b;
                else if (op == '*') res = a * b;
                else if (op == '/' && b) res = a / b;
                else if (op == '%' && b) res = a % b;
                else { cout << "Błąd\n"; break; }
                cout << res << '\n';
                break;
            case 0: break;
            default: cout << "Zła opcja\n";
        }
    }
}
