// 7. Array di puntatori a oggetti
#include <iostream>
#include <string>

class Dipendente {
private:
    std::string nome;
    double stipendio;

public:
    // Stagista: senza stipendio
    Dipendente(std::string nome) : nome(nome), stipendio(0) {}

    // Dipendente con stipendio
    Dipendente(std::string nome, double stipendio) : nome(nome), stipendio(stipendio) {}

    ~Dipendente() {
        std::cout << "Elimino " << nome << std::endl;
    }

    void stampa() {
        std::cout << nome << " - stipendio: " << stipendio << " euro" << std::endl;
    }
};

int main() {
    Dipendente* team[4];

    team[0] = new Dipendente("Luca (stagista)");
    team[1] = new Dipendente("Anna (senior)", 3200);
    team[2] = new Dipendente("Marco (junior)", 1600);
    team[3] = new Dipendente("Sara (stagista)");

    for (int i = 0; i < 4; i++) {
        team[i]->stampa();
    }

    for (int i = 0; i < 4; i++) {
        delete team[i];
    }
    return 0;
}
