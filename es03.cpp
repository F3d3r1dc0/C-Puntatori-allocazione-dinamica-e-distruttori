// 3. Selezione del costruttore su heap
#include <iostream>
#include <string>

class Connessione {
private:
    std::string ip;
    int porta;

public:
    Connessione() : ip("127.0.0.1"), porta(80) {}
    Connessione(std::string ip) : ip(ip), porta(8080) {}
    Connessione(std::string ip, int porta) : ip(ip), porta(porta) {}

    ~Connessione() {
        std::cout << "Disconnessione da " << ip << std::endl;
    }

    void stampa() {
        std::cout << "Connesso a " << ip << ":" << porta << std::endl;
    }
};

int main() {
    Connessione* c1 = new Connessione();
    Connessione* c2 = new Connessione("192.168.1.10");
    Connessione* c3 = new Connessione("10.0.0.5", 443);

    c1->stampa();
    c2->stampa();
    c3->stampa();

    delete c1;
    delete c2;
    delete c3;
    return 0;
}
