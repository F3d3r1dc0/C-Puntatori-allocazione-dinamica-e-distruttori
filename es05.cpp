// 5. Oggetti dentro oggetti e ordine di costruzione/distruzione
#include <iostream>
#include <string>

class Motore {
private:
    int cilindrata;

public:
    Motore(int cilindrata) : cilindrata(cilindrata) {
        std::cout << "Costruttore Motore (" << cilindrata << " cc)" << std::endl;
    }

    ~Motore() {
        std::cout << "Distruttore Motore (" << cilindrata << " cc)" << std::endl;
    }
};

class Automobile {
private:
    std::string modello;
    Motore motore;      // composizione per valore

public:
    Automobile(std::string modello, int cilindrata)
        : modello(modello), motore(cilindrata) {
        std::cout << "Costruttore Automobile (" << modello << ")" << std::endl;
    }

    ~Automobile() {
        std::cout << "Distruttore Automobile (" << modello << ")" << std::endl;
    }
};

int main() {
    Automobile* a = new Automobile("Fiat Panda", 1200);
    delete a;

    // Ordine:
    // 1) costruttore Motore       2) costruttore Automobile
    // 3) distruttore Automobile   4) distruttore Motore
    return 0;
}
