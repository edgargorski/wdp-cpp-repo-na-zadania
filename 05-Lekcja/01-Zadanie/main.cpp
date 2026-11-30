#include <iostream>
using namespace std;

int main() {
    int a = 0, b = 0;
    char op = '+';
    cin >> a >> op >> b;

    switch (op) {
        case '+': cout << a + b << '\n'; break;
        case '-': cout << a - b << '\n'; break;
        case '*': cout << a * b << '\n'; break;
        case '/': cout << (b ? to_string(a / b) : "Błąd: 0") << '\n'; break;
        case '%': cout << (b ? to_string(a % b) : "Błąd: 0") << '\n'; break;
        default: cout << "Błąd\n";
    }
}
