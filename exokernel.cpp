
#include <iostream>
using namespace std;

// Exokernel
class Exokernel {

private:
    int totalMemory = 100;
    int allocatedMemory = 0;

public:

    // Allocate memory to application
    void allocateResource(string app, int memory) {

        if (allocatedMemory + memory <= totalMemory) {

            allocatedMemory += memory;

            cout << app << " allocated "
                 << memory << " MB memory\n";

        } else {

            cout << "Not enough memory for "
                 << app << endl;
        }
    }

    // Protect allocated resources
    void protectResource(string app) {

        cout << app
             << ": Resource access protected\n";
    }

    void showMemory() {

        cout << "Total Memory: "
             << totalMemory << " MB\n";

        cout << "Allocated Memory: "
             << allocatedMemory << " MB\n";

        cout << "Free Memory: "
             << totalMemory - allocatedMemory
             << " MB\n";
    }
};

int main() {

    Exokernel kernel;

    cout << "--- Exokernel Working ---\n";

    kernel.allocateResource("Application A", 30);

    kernel.allocateResource("Application B", 40);

    kernel.allocateResource("Application C", 50);

    kernel.protectResource("Application A");

    kernel.showMemory();

    return 0;
}
