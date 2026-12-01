
#include <iostream>
#include <string>
using namespace std;

class Order {
public:
    int id;
    string customerName;
    string productName;
};

class HashTable {
private:
    Order table[10];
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

    void insert(int id, string customerName, string productName) {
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
        table[index].customerName = customerName;
        table[index].productName = productName;
    }

    void display() {
        cout << "Online Shopping Order Management System" << endl;
        cout << "---------------------------------------" << endl;

        for (int i = 0; i < size; i++) {
            cout << "Index " << i << ": ";

            if (table[i].id == -1) {
                cout << "Empty";
            }
            else {
                cout << table[i].id << " | "
                     << table[i].customerName << " | "
                     << table[i].productName;
            }

            cout << endl;
        }
    }
};

int main() {
    HashTable h;

    h.insert(501, "Ali", "Laptop");
    h.insert(511, "Ahmed", "Mobile");
    h.insert(521, "Sara", "Headphones");
    h.insert(506, "Bilal", "Keyboard");
    h.insert(516, "Ayesha", "Mouse");
    h.insert(526, "Hassan", "Monitor");
    h.insert(508, "Fatima", "Printer");
    h.insert(518, "Usman", "Tablet");

    h.display();

    return 0;
}
