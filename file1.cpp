#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

class Person {
public:
    Person(std::string name, int age) : name_(std::move(name)), age_(age) {}
    std::string getName() const { return name_; }
    int getAge() const { return age_; }
    void celebrateBirthday() { ++age_; }
private:
    std::string name_;
    int age_;
};

int findOldestIndex(const std::vector<Person>& people) {
    if (people.empty()) return -1;
    int best = 0;
    for (size_t i = 1; i < people.size(); ++i) {
        if (people[i].getAge() > people[best].getAge()) best = (int)i;
    }
    return best;
}

void printPeople(const std::vector<Person>& people) {
    for (const auto& p : people) {
        std::cout << p.getName() << " (" << p.getAge() << ")\n";
    }
}

int main() {
    std::vector<Person> group{
        {"Alice", 30}, {"Bob", 25}, {"Charlie", 35}, {"Dana", 28}
    };
    printPeople(group);
    int idx = findOldestIndex(group);
    if (idx >= 0) {
        std::cout << "Oldest: " << group[idx].getName() << "\n";
    }
    group[1].celebrateBirthday();
    std::cout << "After birthday:\n";
    printPeople(group);
    return 0;
}
