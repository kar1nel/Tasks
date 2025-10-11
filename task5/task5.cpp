#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int a, b, c, d, e, f;
    int left, right;
    int ticket;

    cout << "Lucky tickets:" << endl;

    for (ticket = 0; ticket <= 999999; ticket++) {
        a = ticket / 100000 % 10;
        b = ticket / 10000 % 10;
        c = ticket / 1000 % 10;
        d = ticket / 100 % 10;
        e = ticket / 10 % 10;
        f = ticket % 10;

        left = a + b + c;
        right = d + e + f;

        if (left == right) {
            cout << setw(6) << setfill('0') << ticket << endl;
        }
    }

    return 0;
}

