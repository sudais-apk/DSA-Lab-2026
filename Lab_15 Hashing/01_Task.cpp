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
        hashTable[index] = keys[i];
    }

    cout << "Hash Table:\n";
    for(int i = 0; i < tableSize; i++) {
        cout << "Index " << i << ": ";
        if(hashTable[i] == -1)
            cout << "NULL";
        else
            cout << hashTable[i];
        cout << endl;
    }

    return 0;
}
