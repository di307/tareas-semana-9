#include <iostream>
using namespace std;

// Estructura de un nodo de la pila
struct Nodo {
    int dato;           // Valor almacenado en el nodo
    Nodo* siguiente;    // Apunta al siguiente nodo de la pila
};

class PilaDinamica {
private:
    Nodo* cima; // Apunta al nodo que está en la cima de la pila

public:

    // Constructor: inicia la pila vacía
    PilaDinamica() : cima(nullptr) {}

    // Destructor: libera toda la memoria utilizada por la pila
    ~PilaDinamica() {
        while (cima != nullptr) {
            pop();
        }
    }

    // Inserta un nuevo elemento en la cima de la pila
    void push(int valor) {
        Nodo* nuevo = new Nodo; // Reserva memoria para un nuevo nodo

        nuevo->dato = valor;    // Guarda el valor recibido

        // El nuevo nodo apunta a la antigua cima
        nuevo->siguiente = cima;

        // El nuevo nodo se convierte en la nueva cima
        cima = nuevo;
    }

    // Elimina el elemento de la cima y devuelve su valor
    int pop() {

        // Verifica si la pila está vacía
        if (cima == nullptr) {
            cout << "Pila vacia (underflow)." << endl;
            return -1;
        }

        Nodo* temp = cima;      // Guarda temporalmente la cima
        int valor = temp->dato; // Guarda el dato a devolver

        // La cima pasa a ser el siguiente nodo
        cima = cima->siguiente;

        // Libera la memoria del nodo eliminado
        delete temp;

        return valor;
    }

    // Devuelve el valor de la cima sin eliminarlo
    int peek() const {

        // Verifica si la pila está vacía
        if (cima == nullptr) {
            cout << "Pila vacia." << endl;
            return -1;
        }

        return cima->dato;
    }
};

int main() {

    // Crear una pila dinámica
    PilaDinamica pila;

    // Insertar elementos
    pila.push(100);
    pila.push(200);
    pila.push(300);

    // Mostrar el elemento que está en la cima
    cout << "Elemento en la cima: "
        << pila.peek() << endl;

    // Eliminar elementos
    cout << "Elemento eliminado: "
        << pila.pop() << endl;

    cout << "Elemento eliminado: "
        << pila.pop() << endl;

    return 0;
}