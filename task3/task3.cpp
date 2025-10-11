#include <iostream>

int main() {
    const char* s = "text";
    int i = 0;
    while (s[i]) i++;
    std::cout << i;
    return 0;
}

