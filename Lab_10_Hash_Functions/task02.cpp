
#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
};

class HashTable {
private:
    Book table[10];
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

    void insert(int id, string title, string author) {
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
        table[index].title = title;
        table[index].author = author;
    }

    void display() {
        cout << "Library Book Management System" << endl;
        cout << "------------------------------------" << endl;

        for (int i = 0; i < size; i++) {
            cout << "Index " << i << ": ";

            if (table[i].id == -1) {
                cout << "Empty";
            }
            else {
                cout << table[i].id << " | "
                     << table[i].title << " | "
                     << table[i].author;
            }

            cout << endl;
        }
    }
};

int main() {
    HashTable h;

    h.insert(301, "Data Structures", "Mark Allen");
    h.insert(311, "C++ Programming", "Bjarne");
    h.insert(321, "Database Systems", "Elmasri");
    h.insert(305, "Computer Networks", "Tanenbaum");
    h.insert(315, "Operating Systems", "Galvin");
    h.insert(308, "Artificial Intelligence", "Russell");

    h.display();

    return 0;
}
