#include <iostream>
#include <vector>
#include <functional>
#include <numeric>
#include <cmath>

double integrate_simpson(const std::function<double(double)>& f, double a, double b, int n=1000) {
    if (n % 2) ++n;
    double h = (b-a)/n;
    double s = f(a) + f(b);
    for (int i = 1; i < n; ++i) {
        double x = a + i*h;
        s += f(x) * (i%2==0 ? 2.0 : 4.0);
    }
    return s*h/3.0;
}

int main() {
    auto f = [](double x){ return std::sin(x); };
    double area = integrate_simpson(f, 0.0, 3.14159265358979323846, 1000);
    std::cout << "Integral of sin from 0 to pi ~ " << area << '\n';

    std::vector<int> v(100);
    std::iota(v.begin(), v.end(), 1);
    auto sum = std::accumulate(v.begin(), v.end(), 0);
    std::cout << "Sum 1..100 = " << sum << '\n';
    return 0;
}
