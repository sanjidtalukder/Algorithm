#include <iostream>
#include <unordered_map>
using namespace std;

class HashTable {
private:
    unordered_map<int, int> table;

public:
    // Insert key-value pair
    void insert(int key, int value) {
        table[key] = value;
        cout << "Inserted: Key=" << key << ", Value=" << value << endl;
    }

    // Search for a key
    int search(int key) {
        if (table.find(key) != table.end()) {
            cout << "Found: Key=" << key << ", Value=" << table[key] << endl;
            return table[key];
        }
        cout << "Key " << key << " not found!" << endl;
        return -1; // Key not found
    }

    // Remove a key
    void remove(int key) {
        if (table.find(key) != table.end()) {
            cout << "Removed: Key=" << key << ", Value=" << table[key] << endl;
            table.erase(key);
        } else {
            cout << "Cannot remove: Key " << key << " not found!" << endl;
        }
    }

    // Display all key-value pairs
    void display() {
        if (table.empty()) {
            cout << "Hash table is empty!" << endl;
            return;
        }

        cout << "\nHash Table Contents:" << endl;
        cout << "-------------------" << endl;
        for (const auto& pair : table) {
            cout << "Key: " << pair.first << " -> Value: " << pair.second << endl;
        }
    }
};

// Main Function
int main() {
    HashTable ht;

    cout << "=== HASH TABLE IMPLEMENTATION (Short Version) ===" << endl;

    // Insert operations
    ht.insert(101, 500);
    ht.insert(202, 750);
    ht.insert(303, 1000);

    // Display current state
    ht.display();

    // Search operations
    ht.search(202);
    ht.search(999); // Non-existent key

    // Remove operations
    ht.remove(303);
    ht.remove(888); // Non-existent key

    // Display after removal
    ht.display();

    return 0;
}
