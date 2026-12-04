#include <iostream>
using namespace std;

class MonolithicKernel {

public:

    void processManagement() {
        cout << "Process Management Running\n";
    }

    void memoryManagement() {
        cout << "Memory Management Running\n";
    }

    void fileManagement() {
        cout << "File Management Running\n";
    }

    void deviceManagement() {
        cout << "Device Management Running\n";
    }
};

int main() {

    MonolithicKernel kernel;

    kernel.processManagement();
    kernel.memoryManagement();
    kernel.fileManagement();
    kernel.deviceManagement();

    return 0;
}