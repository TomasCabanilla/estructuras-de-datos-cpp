#ifndef U05_HASH_HASHMAP_HASHENTRY_H_
#define U05_HASH_HASHMAP_HASHENTRY_H_

// Clase de plantilla para HashEntry
template <class K, class T>
class HashEntry
{
private:
    K clave; // La clave para esta entrada
    T valor; // El valor asociado con la clave

public:
    // Constructor: Inicializa la clave y el valor
    HashEntry(K c, T v) {
        clave = c;
        valor = v;
    }

    // Getter para la clave
    K getClave() {
        return clave;
    }

    // Setter para la clave
    void setClave(K c) {
        clave = c;
    }

    // Getter para el valor
    T getValor() {
        return valor;
    }

    // Setter para el valor
    void setValor(T v) {
        valor = v;
    }
};

#endif // U05_HASH_HASHMAP_HASHENTRY_H_
