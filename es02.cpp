// 2. Puntatori a campi dati
#include <iostream>

class Prodotto {
public:
    double prezzoNetto;
    double prezzoLordo;
};

int main() {
    // Puntatore a un membro double della classe Prodotto
    double Prodotto::*ptrPrezzo;

    // Oggetto sullo stack: si usa .*
    Prodotto p;
    ptrPrezzo = &Prodotto::prezzoNetto;
    p.*ptrPrezzo = 100.0;
    ptrPrezzo = &Prodotto::prezzoLordo;
    p.*ptrPrezzo = 122.0;
    std::cout << "Stack - netto: " << p.prezzoNetto
              << ", lordo: " << p.prezzoLordo << std::endl;

    // Oggetto sull'heap: si usa ->*
    Prodotto* pDin = new Prodotto;
    ptrPrezzo = &Prodotto::prezzoNetto;
    pDin->*ptrPrezzo = 50.0;
    ptrPrezzo = &Prodotto::prezzoLordo;
    pDin->*ptrPrezzo = 61.0;
    std::cout << "Heap  - netto: " << pDin->prezzoNetto
              << ", lordo: " << pDin->prezzoLordo << std::endl;

    delete pDin;
    return 0;
}
