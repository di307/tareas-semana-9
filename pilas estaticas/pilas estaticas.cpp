#include <iostream>
using namespace std;

class PilaEstatica {
private:

    // Tamaño máximo que puede tener la pila
    static const int MAX = 10;

    // Arreglo donde se almacenan los elementos
    int arr[MAX];

    // Índice del elemento que está en la cima
    int top;

public:

    // Constructor: inicia la pila vacía
    PilaEstatica() : top(-1) {}

    // Inserta un elemento en la pila
    bool push(int valor) {

        // Verifica si la pila está llena
        if (top >= MAX - 1) {
            cout << "Pila esta llena (overflow)." << endl;
            return false;
        }

        // Incrementa top y guarda el valor
        arr[++top] = valor;

        return true;
    }

    // Elimina y devuelve el elemento de la cima
    int pop() {

        // Verifica si la pila está vacía
        if (top < 0) {
            cout << "Pila esta vacia (underflow)." << endl;
            return -1;
        }

        // Devuelve el elemento y reduce top
        return arr[top--];
    }

    // Muestra el elemento de la cima sin eliminarlo
    int peek() const {

        // Verifica si la pila está vacía
        if (top < 0) {
            cout << "Pila esta vacia." << endl;
            return -1;
        }

        return arr[top];
    }
};

int main() {

    // Crear una pila estática
    PilaEstatica pila;

    // Insertar elementos
    pila.push(10);
    pila.push(20);
    pila.push(30);

    // Mostrar el elemento de la cima
    cout << "Elemento en la cima: "
        << pila.peek() << endl;

    // Eliminar elementos
    cout << "Elemento eliminado: "
        << pila.pop() << endl;

    cout << "Elemento eliminado: "
        << pila.pop() << endl;

    return 0;
}