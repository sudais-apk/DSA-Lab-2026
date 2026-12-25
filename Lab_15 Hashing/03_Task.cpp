#include <iostream>
#include <list>
using namespace std;

int hashFunction(int x, int m)
{
    return x % m;
}

int main() {
    int tableSize = 5;
    list<int> hashTable[tableSize];

    int keys[] = {15, 28, 25, 35, 20};
    int n = 5;

    for(int i = 0; i < n; i++)
    {
        int index = hashFunction(keys[i], tableSize);
        hashTable[index].push_back(keys[i]);  // insert key in linked list
        cout << "Key " << keys[i] << " inserted at index " << index << endl;
    }

    // Display hash table
    for(int i = 0; i < tableSize; i++)
    {
        cout << i << ": ";
        for(int key : hashTable[i])
            {
                cout << key << " -> ";
            }
        cout << "NULL" << endl;
    }

    return 0;
}
