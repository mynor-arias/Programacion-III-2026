#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo* siguiente;
};

int main() {

    Nodo* nodo1 = new Nodo();
    Nodo* nodo2 = new Nodo();
    Nodo* nodo3 = new Nodo();

    cout << "Mynor de jesus Arias hernandez" << endl;

    cout << "Ingrese valor del nodo 1: ";
    cin >> nodo1->dato;
    nodo1->siguiente = nullptr;

    cout << "Ingrese valor del nodo 2: ";
    cin >> nodo2->dato;
    nodo2->siguiente = nullptr;

    cout << "Ingrese valor del nodo 3: ";
    cin >> nodo3->dato;
    nodo3->siguiente = nullptr;

    nodo1->siguiente = nodo2;
    nodo2->siguiente = nodo3;

    cout << "\nValores en la lista:" << endl;

    Nodo* actual = nodo1;
    while (actual != nullptr) {
        cout << "-> " << actual->dato << endl;
        actual = actual->siguiente;
    }

    delete nodo1;
    delete nodo2;
    delete nodo3;

    return 0;
}