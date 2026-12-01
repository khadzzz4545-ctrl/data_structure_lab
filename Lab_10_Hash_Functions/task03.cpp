
#include <iostream>
#include <string>
using namespace std;

class Registration {
public:
    int id;
    string studentName;
    string courseCode;
};

class HashTable {
private:
    Registration table[10];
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

    void insert(int id, string studentName, string courseCode) {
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
        table[index].studentName = studentName;
        table[index].courseCode = courseCode;
    }

    void display() {
        cout << "University Course Registration System" << endl;
        cout << "--------------------------------------" << endl;

        for (int i = 0; i < size; i++) {
            cout << "Index " << i << ": ";

            if (table[i].id == -1) {
                cout << "Empty";
            }
            else {
                cout << table[i].id << " | "
                     << table[i].studentName << " | "
                     << table[i].courseCode;
            }

            cout << endl;
        }
    }
};

int main() {
    HashTable h;

    h.insert(401, "Usman", "CS101");
    h.insert(411, "Fatima", "AI201");
    h.insert(421, "Hamza", "SE301");
    h.insert(406, "Zain", "CS102");
    h.insert(416, "Maryam", "AI202");
    h.insert(426, "Hassan", "SE302");
    h.insert(408, "Ayesha", "CS103");

    h.display();

    return 0;
}
