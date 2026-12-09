// 10. Gestore di task con risorse annidate
#include <iostream>

class Buffer {
private:
    int* dati;
    int dim;

public:
    Buffer(int dim) : dim(dim) {
        dati = new int[dim];
    }

    ~Buffer() {
        std::cout << "  Libero Buffer di " << dim << " int" << std::endl;
        delete[] dati;
    }
};

// Callback di default
void stampaFine(int priorita) {
    std::cout << "Task completato (priorita " << priorita << ")" << std::endl;
}

void avvisoUrgente(int priorita) {
    std::cout << "URGENTE completato! (priorita " << priorita << ")" << std::endl;
}

class Task {
private:
    Buffer* buffer;

public:
    int priorita;
    void (*onComplete)(int);

    // Costruttore di default
    Task() : buffer(new Buffer(10)), priorita(1), onComplete(stampaFine) {}

    // Solo priorita
    Task(int priorita) : buffer(new Buffer(10)), priorita(priorita), onComplete(stampaFine) {}

    // Tutto personalizzato
    Task(int dim, int priorita, void (*callback)(int))
        : buffer(new Buffer(dim)), priorita(priorita), onComplete(callback) {}

    ~Task() {
        std::cout << "Distruggo Task (priorita " << priorita << ")" << std::endl;
        delete buffer;
    }
};

class Scheduler {
private:
    Task** coda;
    int maxTasks;
    int numTasks;

    // Inserisce un task gia' creato; se la coda e' piena lo elimina
    void inserisci(Task* t) {
        if (numTasks < maxTasks) {
            coda[numTasks] = t;
            numTasks++;
        } else {
            std::cout << "Coda piena, task scartato" << std::endl;
            delete t;
        }
    }

public:
    Scheduler(int maxTasks) : maxTasks(maxTasks), numTasks(0) {
        coda = new Task*[maxTasks];
    }

    ~Scheduler() {
        for (int i = 0; i < numTasks; i++) {
            delete coda[i];     // distrugge il Task e il suo Buffer
        }
        delete[] coda;          // infine l'array di puntatori
    }

    // Un metodo per ogni costruttore di Task
    void aggiungiTask() {
        inserisci(new Task());
    }

    void aggiungiTask(int priorita) {
        inserisci(new Task(priorita));
    }

    void aggiungiTask(int dim, int priorita, void (*callback)(int)) {
        inserisci(new Task(dim, priorita, callback));
    }

    void eseguiTask() {
        int Task::*campo = &Task::priorita;
        for (int i = 0; i < numTasks; i++) {
            coda[i]->onComplete(coda[i]->*campo);
        }
    }
};

int main() {
    Scheduler* scheduler = new Scheduler(3);

    scheduler->aggiungiTask();
    scheduler->aggiungiTask(5);
    scheduler->aggiungiTask(100, 10, avvisoUrgente);
    scheduler->aggiungiTask(2);     // la coda e' piena

    scheduler->eseguiTask();

    delete scheduler;
    return 0;
}
