// 1. Puntatori a oggetti e allocazione base
#include <iostream>

class Sensore {
private:
    int id;

public:
    Sensore(int id) : id(id) {}

    ~Sensore() {
        std::cout << "Sensore " << id << " distrutto" << std::endl;
    }

    void leggi() {
        std::cout << "Lettura dal sensore " << id << std::endl;
    }
};

int main() {
    // Oggetto sullo stack, puntatore che punta a lui
    Sensore s1(1);
    Sensore* ptr = &s1;
    ptr->leggi();

    // Oggetto sull'heap
    ptr = new Sensore(2);
    ptr->leggi();
    delete ptr;     // chiama il distruttore del sensore 2
    ptr = nullptr;

    return 0;       // qui viene distrutto automaticamente s1
}
