
#include <iostream>
using namespace std;

// 1. Global variable
int globalVar = 100;

// Test class
class Test {
public:
    int value;

    Test(int v) {
        value = v;
    }

    void display() {
        cout << "Object Value: " << value << endl;
    }
};

// Function to demonstrate local and static variables
void demonstrate() {
    int localVar = 10;
    static int staticVar = 0;

    staticVar++;

    cout << "\nLocal Variable: " << localVar << endl;
    cout << "Static Variable: " << staticVar << endl;
}

int main() {

    // 2. Create multiple objects on the heap
    Test* obj1 = new Test(10);
    Test* obj2 = new Test(20);
    Test* obj3 = new Test(30);

    cout << "\nObjects Created:" << endl;
    obj1->display();
    obj2->display();
    obj3->display();

    // 3. Delete objects in a different order
    cout << "\nDeleting Objects:" << endl;

    delete obj2;
    obj2 = nullptr;
    cout << "Object 2 deleted." << endl;

    delete obj1;
    obj1 = nullptr;
    cout << "Object 1 deleted." << endl;

    delete obj3;
    obj3 = nullptr;
    cout << "Object 3 deleted." << endl;

    // 4. Check pointers after deletion
    cout << "\nChecking Pointers:" << endl;

    if (obj1 == nullptr)
        cout << "Object 1 pointer is nullptr." << endl;

    if (obj2 == nullptr)
        cout << "Object 2 pointer is nullptr." << endl;

    if (obj3 == nullptr)
        cout << "Object 3 pointer is nullptr." << endl;

    // 5. Demonstrate global, local and static variables
    cout << "\nVariable Demonstration:" << endl;

    cout << "Global Variable: " << globalVar << endl;

    demonstrate();
    demonstrate();

    return 0;
}
