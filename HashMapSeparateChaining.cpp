#include <iostream>
using namespace std;

const int TABLE_SIZE = 10; 

struct Node {
    int nim;
    char nama[50];
    Node* next;
};

class HashTable {
private:
    Node* table[TABLE_SIZE];
    int hashFunction(int key) {
        return key % TABLE_SIZE;
    }
    void copyString(char dest[], const char src[]) {
        int i = 0;
        while (src[i] != '\0') {
            dest[i] = src[i];
            i++;
        }
        dest[i] = '\0';
    }

public:
    HashTable() {
        for (int i = 0; i < TABLE_SIZE; i++)
            table[i] = NULL;
    }
    void insert(int nim, const char nama[]) {
        int index = hashFunction(nim);

        Node* newNode = new Node;
        newNode->nim = nim;
        copyString(newNode->nama, nama);
        newNode->next = NULL;

        if (table[index] == NULL) {
            table[index] = newNode;
        } else {
            Node* temp = table[index];
            while (temp->next != NULL)
                temp = temp->next;
            temp    ->next = newNode;
        }
    }
    void display() {
        cout << "\n=== Isi ID dan Nama Pasien ===\n";
        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << "Index " << i << ": ";
            Node* temp = table[i];
            while (temp != NULL) {
                cout << "[" << temp->nim << " : " << temp->nama << "] -> ";
                temp = temp->next;
            }
            cout << "NULL\n";
        }
    }
};

int main() {
    HashTable ht;
    ht.insert(1, "F");
    ht.insert(11, "G");
    ht.insert(2, "gunawan");
    ht.insert(21, "J");
    ht.insert(3, "hartanto");
    ht.insert(4, "Dwi");
    ht.insert(5, "wahyuda");
    ht.insert(6, "A");
    ht.insert(7, "B");
    ht.insert(8, "C");
    ht.insert(9, "D");
    ht.insert(10, "E");

    ht.display();

    return 0;
}
