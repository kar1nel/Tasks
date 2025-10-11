#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Paste 1st number: ";
    cin >> a;
    cout << "Paste 2nd number: ";
    cin >> b;

    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    int sum = 0;
    for (int i = a; i <= b; i++) {
        if (i % 2 == 0) {
            sum = sum + i;
        }
    }

    cout << "Sum of even numbers = " << sum << endl;
    return 0;
}


