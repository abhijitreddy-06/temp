#include <iostream>
#include <vector>
#include <algorithm>

namespace sorts {
    template<typename T>
    void bubbleSort(std::vector<T>& a) {
        bool swapped;
        for (size_t i = 0; i < a.size(); ++i) {
            swapped = false;
            for (size_t j = 1; j < a.size()-i; ++j) {
                if (a[j-1] > a[j]) { std::swap(a[j-1], a[j]); swapped = true; }
            }
            if (!swapped) break;
        }
    }
    template<typename T>
    void selectionSort(std::vector<T>& a) {
        for (size_t i = 0; i < a.size(); ++i) {
            size_t best = i;
            for (size_t j = i+1; j < a.size(); ++j) if (a[j] < a[best]) best = j;
            std::swap(a[i], a[best]);
        }
    }
}

int main() {
    std::vector<int> a{5,3,6,2,9,1};
    sorts::bubbleSort(a);
    std::cout << "Bubble sorted:";
    for (int v : a) std::cout << ' ' << v;
    std::cout << '\n';
    std::vector<int> b{7,4,2,8,3};
    sorts::selectionSort(b);
    std::cout << "Selection sorted:";
    for (int v : b) std::cout << ' ' << v;
    std::cout << '\n';
    return 0;
}
