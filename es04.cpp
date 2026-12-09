// 4. Puntatori a funzioni e callback
#include <iostream>

int somma(int a, int b) {
    return a + b;
}

int moltiplica(int a, int b) {
    return a * b;
}

class Calcolatrice {
private:
    int (*operazione)(int, int);

public:
    Calcolatrice() : operazione(nullptr) {}

    void setOperazione(int (*op)(int, int)) {
        operazione = op;
    }

    int esegui(int x, int y) {
        if (operazione == nullptr) {
            std::cout << "Nessuna operazione impostata" << std::endl;
            return 0;
        }
        return operazione(x, y);
    }
};

int main() {
    Calcolatrice* calc = new Calcolatrice();

    calc->setOperazione(somma);
    std::cout << "Somma: " << calc->esegui(6, 7) << std::endl;

    calc->setOperazione(moltiplica);
    std::cout << "Prodotto: " << calc->esegui(6, 7) << std::endl;

    delete calc;
    return 0;
}
