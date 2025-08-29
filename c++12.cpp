#include <iostream>
int x = 10;
int main() {
    int x = 20;               // shadows global
    // int x = "ten";         // would not compile: type mismatch
    std::cout << x << std::endl;
}
