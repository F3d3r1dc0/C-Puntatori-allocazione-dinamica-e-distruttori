// 9. Puntatori a campi dati e funzioni in un sistema di filtraggio
#include <iostream>
#include <string>

class Studente {
public:
    std::string nome;   // aggiunto per riconoscere gli studenti in stampa
    double votoScritto;
    double votoOrale;
    double votoProgetto;

    Studente(std::string nome, double scritto, double orale, double progetto)
        : nome(nome), votoScritto(scritto), votoOrale(orale), votoProgetto(progetto) {}
};

bool isSufficiente(double v) {
    return v >= 18;
}

bool isEccellente(double v) {
    return v >= 28;
}

void analizzaStudenti(Studente** classe, int size,
                      double Studente::*campoDaValutare,
                      bool (*criterio)(double)) {
    for (int i = 0; i < size; i++) {
        double voto = classe[i]->*campoDaValutare;
        if (criterio(voto)) {
            std::cout << "  " << classe[i]->nome << " (" << voto << ")" << std::endl;
        }
    }
}

int main() {
    const int N = 3;
    Studente** classe = new Studente*[N];
    classe[0] = new Studente("Giulia", 30, 28, 29);
    classe[1] = new Studente("Paolo", 17, 22, 25);
    classe[2] = new Studente("Elena", 24, 16, 30);

    std::cout << "Sufficienti allo scritto:" << std::endl;
    analizzaStudenti(classe, N, &Studente::votoScritto, isSufficiente);

    std::cout << "Sufficienti all'orale:" << std::endl;
    analizzaStudenti(classe, N, &Studente::votoOrale, isSufficiente);

    std::cout << "Eccellenti nel progetto:" << std::endl;
    analizzaStudenti(classe, N, &Studente::votoProgetto, isEccellente);

    for (int i = 0; i < N; i++) {
        delete classe[i];
    }
    delete[] classe;
    return 0;
}
