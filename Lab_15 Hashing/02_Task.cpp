#include <iostream>
using namespace std;

int hashFunction(int x, int m) {
    return x % m;
}

int main() {
    int tableSize = 10;
    int hashTable[10];
    
    for(int i = 0; i < tableSize; i++)
    {
        hashTable[i] = -1;
    }

    int keys[] = {12, 25, 33, 47, 51,};
    int n = 4;
    for(int i = 0; i < n; i++)
    {
        int index = hashFunction(keys[i], tableSize);
        while(hashTable[index] != -1) {
            cout << "Collision at index " << index << " for key " << keys[i] << endl;
            index = (index + 1) % tableSize;  // linear probing
        }
        hashTable[index] = keys[i];
        cout << "Key " << keys[i] << " inserted at index " << index << endl;
    }

    return 0;
}
