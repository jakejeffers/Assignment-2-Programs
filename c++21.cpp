#include <iostream>
#include <memory>
int sum(const int* a, int n) {
    int t = 0; for (int i = 0; i < n; ++i) t += a[i]; return t;
}
int main() {
    // manual
    int* raw = new int[5]{1,2,3,4,5};
    std::cout << "sum = " << sum(raw, 5) << "\n";
    delete[] raw;                 // required to avoid a leak

    // RAII with smart pointer
    auto ptr = std::make_unique<int[]>(5);
    for (int i = 0; i < 5; ++i) ptr[i] = i + 1;
    std::cout << "sum = " << sum(ptr.get(), 5) << "\n";
} // unique_ptr frees automatically
