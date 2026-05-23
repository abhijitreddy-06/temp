#include <iostream>
#include <vector>
#include <memory>

class Observer {
public:
    virtual ~Observer() = default;
    virtual void notify(int event) = 0;
};

class Subject {
public:
    void addObserver(std::shared_ptr<Observer> o) { obs.push_back(o); }
    void trigger(int event) { for (auto& o : obs) if (o) o->notify(event); }
private:
    std::vector<std::shared_ptr<Observer>> obs;
};

class PrintObserver : public Observer {
public:
    void notify(int event) override { std::cout << "Event: " << event << '\n'; }
};

int main() {
    Subject s;
    auto p = std::make_shared<PrintObserver>();
    s.addObserver(p);
    s.trigger(42);
    s.trigger(7);
    return 0;
}
