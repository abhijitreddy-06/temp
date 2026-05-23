#include <iostream>
#include <vector>
#include <iomanip>
#include <stdexcept>

template<typename T>
class SimpleMatrix {
public:
    SimpleMatrix(size_t r, size_t c) : rows(r), cols(c), data(r*c) {}
    T& at(size_t r, size_t c) { return data.at(r*cols + c); }
    const T& at(size_t r, size_t c) const { return data.at(r*cols + c); }
    size_t numRows() const { return rows; }
    size_t numCols() const { return cols; }
private:
    size_t rows, cols;
    std::vector<T> data;
};

int main() {
    SimpleMatrix<double> m(3, 3);
    for (size_t r = 0; r < m.numRows(); ++r)
        for (size_t c = 0; c < m.numCols(); ++c)
            m.at(r,c) = static_cast<double>(r * m.numCols() + c + 1);

    std::cout << "Matrix:\n";
    for (size_t r = 0; r < m.numRows(); ++r) {
        for (size_t c = 0; c < m.numCols(); ++c)
            std::cout << std::setw(6) << m.at(r,c);
        std::cout << '\n';
    }
    return 0;
}
