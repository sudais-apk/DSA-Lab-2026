
#include <iostream>
using namespace std;

// 1. Global variable
int globalVar = 100;

void demonstrate() {
    // 2. Local variable
    int localVar = 20;

    // 3. Static variable
    static int staticVar = 0;
    staticVar++;

    cout << "\nInside Function:" << endl;
    cout << "Local Variable: " << localVar << endl;
    cout << "Global Variable: " << globalVar << endl;
    cout << "Static Variable: " << staticVar << endl;
}

int main() {


    // Demonstrating Global Variable
    cout << "\nGlobal Variable: " << globalVar << endl;

    // Demonstrating Local and Static Variables
    demonstrate();
    demonstrate();

    // 4. Heap Memory Allocation
    int* ptr = new int(500);

    cout << "\nHeap Memory Value: " << *ptr << endl;
    cout << "Heap Memory Address: " << ptr << endl;

    // 5. Manual Garbage Collection
    delete ptr;
    ptr = nullptr;
    
    return 0;
}
