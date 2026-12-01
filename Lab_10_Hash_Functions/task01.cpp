
#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    int id;
    string name;
    string disease;
};

class HashTable {
private:
    Patient table[10];
    int size = 10;

public:
    HashTable() {
        for (int i = 0; i < size; i++) {
            table[i].id = -1;
        }
    }

    int hashFunction(int id) {
        return id % size;
    }

    void insert(int id, string name, string disease) {
        int index = hashFunction(id);
        int attempts = 0;

        // Linear probing
        while (table[index].id != -1 && attempts < size) {
            index = (index + 1) % size;
            attempts++;
        }

        if (attempts == size) {
            cout << "Hash table is full!" << endl;
            return;
        }

        table[index].id = id;
        table[index].name = name;
        table[index].disease = disease;
    }

    void display() {
        cout << "Hospital Patient Registration System" << endl;
        cout << "------------------------------------" << endl;

        for (int i = 0; i < size; i++) {
            cout << "Index " << i << ": ";

            if (table[i].id == -1) {
                cout << "Empty";
            }
            else {
                cout << table[i].id << " | "
                     << table[i].name << " | "
                     << table[i].disease;
            }

            cout << endl;
        }
    }
};

int main() {
    HashTable h;

    h.insert(201, "Ahmed", "Fever");
    h.insert(211, "Sara", "Flu");
    h.insert(221, "Ali", "Diabetes");
    h.insert(205, "Hassan", "Allergy");
    h.insert(215, "Ayesha", "Asthma");
    h.insert(208, "Bilal", "Fever");

    h.display();

    return 0;
}
