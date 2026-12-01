#include <iostream>

namespace A {
    void print() {
        std::cout << "A의 함수";
    }
}

namespace B {
    void print() {
        std::cout << "B의 함수";
    }
}

int main() {
    A::print();
    B::print();

    return 0;
}
