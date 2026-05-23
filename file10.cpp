#include <iostream>
#include <vector>
#include <algorithm>
#include <optional>
#include <functional>

template<typename T>
std::optional<T> find_first(const std::vector<T>& v, const std::function<bool(const T&)>& pred) {
    for (const auto& x : v) if (pred(x)) return x;
    return std::nullopt;
}

int main() {
    std::vector<int> v{1,4,6,7,9,10};
    auto res = find_first<int>(v, [](const int& x){ return x%2==0; });
    if (res) std::cout << "First even: " << *res << '\n';
    else std::cout << "No even found\n";

    std::cout << "Transforming vector:";
    std::for_each(v.begin(), v.end(), [](int& x){ x *= 2; std::cout << ' ' << x; });
    std::cout << '\n';
    return 0;
}
