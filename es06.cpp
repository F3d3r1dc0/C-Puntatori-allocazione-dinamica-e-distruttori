// 6. Composizione dinamica e distruttori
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
    Motore* m;

public:
    Automobile(std::string modello, int cilindrata) : modello(modello) {
        m = new Motore(cilindrata);
        std::cout << "Costruttore Automobile (" << modello << ")" << std::endl;
    }

    ~Automobile() {
        std::cout << "Distruttore Automobile (" << modello << ")" << std::endl;
        delete m;       // senza questa riga ci sarebbe un memory leak
    }
};

int main() {
    Automobile* autoPtr = new Automobile("Alfa Giulia", 2000);
    delete autoPtr;     // distrugge sia l'Automobile sia il Motore
    return 0;
}
