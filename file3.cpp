#include <iostream>
#include <memory>
#include <initializer_list>

template<typename T>
class LinkedList {
    struct Node { T value; std::unique_ptr<Node> next; Node(T v):value(v){} };
public:
    LinkedList() = default;
    LinkedList(std::initializer_list<T> init) { for (auto& v : init) push_back(v); }
    void push_back(const T& v) {
        if (!head) head = std::make_unique<Node>(v);
        else {
            Node* cur = head.get();
            while (cur->next) cur = cur->next.get();
            cur->next = std::make_unique<Node>(v);
        }
    }
    void print() const {
        Node* cur = head.get();
        while (cur) {
            std::cout << cur->value << " ";
            cur = cur->next.get();
        }
        std::cout << '\n';
    }
private:
    std::unique_ptr<Node> head;
};

int main() {
    LinkedList<int> l{1,2,3,5,8};
    l.print();
    l.push_back(13);
    l.print();
    return 0;
}
