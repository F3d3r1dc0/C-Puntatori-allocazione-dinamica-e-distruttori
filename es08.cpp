// 8. Array dinamico di puntatori a oggetti
#include <iostream>
#include <string>

class Libro {
private:
    std::string titolo;

public:
    Libro(std::string titolo) : titolo(titolo) {}

    ~Libro() {
        std::cout << "Elimino il libro: " << titolo << std::endl;
    }

    std::string getTitolo() {
        return titolo;
    }
};

int main() {
    int N;
    std::cout << "Quanti libri? ";
    if (!(std::cin >> N) || N <= 0) {
        std::cout << "Numero non valido" << std::endl;
        return 1;
    }
    std::cin.ignore(1000, '\n');    // scarta l'invio rimasto nel buffer

    Libro** libreria = new Libro*[N];

    for (int i = 0; i < N; i++) {
        std::string titolo;
        std::cout << "Titolo del libro " << i + 1 << ": ";
        std::getline(std::cin, titolo);
        libreria[i] = new Libro(titolo);
    }

    std::cout << "\nLibreria:" << std::endl;
    for (int i = 0; i < N; i++) {
        std::cout << "- " << libreria[i]->getTitolo() << std::endl;
    }

    // Prima i singoli libri, poi l'array di puntatori
    for (int i = 0; i < N; i++) {
        delete libreria[i];
    }
    delete[] libreria;
    return 0;
}
