
#include <iostream>
using namespace std;

// Test class
class Test {
public:
    void display() {
        cout << "Object is created on the heap." << endl;
    }
};

int main() {

    // 1. Create object on the heap
    Test* ptr = new Test();

    // 2. Call the object's method
    ptr->display();

    // 3. Delete the object
    delete ptr;

    // 4. Set pointer to nullptr
    ptr = nullptr;

    // 5. Verify pointer before accessing
    if (ptr != nullptr) {
        ptr->display();
    }
    else {
        cout << "Pointer is nullptr." << endl;
    }

    return 0;
}
