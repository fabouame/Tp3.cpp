#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

class Buffer {
private:
    size_t size;
    unsigned char* data;

public:
    Buffer();                            // constructeur par défaut
    Buffer(size_t n);                    // constructeur paramétré
    Buffer(const Buffer& other);         // constructeur de copie
    Buffer& operator=(const Buffer& other); // opérateur d’affectation
    ~Buffer();                           // destructeur

    size_t getSize() const;
    void fill(unsigned char value);
    void printHex() const;
};

// Constructeur par défaut
Buffer::Buffer() : size(0), data(nullptr) {
    cout << "Constructeur par défaut : Buffer vide créé" << endl;
}

// Constructeur paramétré
Buffer::Buffer(size_t n) : size(n) {
    data = new unsigned char[n];
    memset(data, 0, n);
    cout << "Constructeur paramétré : Buffer de " << size << " octet(s) alloué" << endl;
}

// Constructeur de copie (copie profonde)
Buffer::Buffer(const Buffer& other) : size(other.size) {
    if (other.data) {
        data = new unsigned char[size];
        memcpy(data, other.data, size);
    } else {
        data = nullptr;
    }
    cout << "Constructeur de copie : copie d’un buffer de " << size << " octet(s)" << endl;
}

// Opérateur d’affectation (deep copy)
Buffer& Buffer::operator=(const Buffer& other) {
    if (this != &other) {
        delete[] data;
        size = other.size;
        if (other.data) {
            data = new unsigned char[size];
            memcpy(data, other.data, size);
        } else {
            data = nullptr;
        }
    }
    cout << "Opérateur d’affectation appelé pour buffer de " << size << " octet(s)" << endl;
    return *this;
}

// Destructeur
Buffer::~Buffer() {
    cout << "Destruction du buffer de " << size << " octet(s)" << endl;
    delete[] data;
}

// Méthodes membres
size_t Buffer::getSize() const {
    return size;
}

void Buffer::fill(unsigned char value) {
    if (data) memset(data, value, size);
}

void Buffer::printHex() const {
    cout << "Buffer de " << size << " octet(s)";
    if (data && size > 0) {
        cout << " : ";
        for (size_t i = 0; i < size; ++i) {
            cout << hex << uppercase << setw(2) << setfill('0') << (int)data[i] << " ";
        }
    }
    cout << dec << endl;
}

// === Programme principal ===
int main() {
    Buffer b1;                  // par défaut
    Buffer b2(8);               // 8 octets
    b2.fill(0xAA);              // remplir avec 0xAA
    Buffer b3 = b2;             // copie du second buffer

    b1.printHex();
    b2.printHex();
    b3.printHex();

    return 0;
}
