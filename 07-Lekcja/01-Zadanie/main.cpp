#include <iostream>
#include <limits>
using namespace std;

#define SHOW(T) cout << #T << ": " << sizeof(T) << "B [" << +numeric_limits<T>::min() << " .. " << +numeric_limits<T>::max() << "]\n"

int main() {
    SHOW(char);
    SHOW(short);
    SHOW(int);
    SHOW(long);
    SHOW(long long);
}
