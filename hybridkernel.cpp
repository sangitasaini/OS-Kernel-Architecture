
#include <iostream>
using namespace std;

// Hybrid Kernel
class HybridKernel {

public:

    // Kernel Space Services
    void processManagement() {
        cout << "Kernel Space: Process Management\n";
    }

    void memoryManagement() {
        cout << "Kernel Space: Memory Management\n";
    }

    void fileManagement() {
        cout << "Kernel Space: File Management\n";
    }

    // Communication
    void IPC() {
        cout << "Kernel Space: IPC Enabled\n";
    }
};

// Separate User Space Service
class DeviceServer {

public:

    void controlDevice() {
        cout << "User Space: Device Management\n";
    }
};

int main() {

    HybridKernel kernel;
    DeviceServer device;

    cout << "--- Hybrid Kernel Working ---\n";

    kernel.processManagement();
    kernel.memoryManagement();
    kernel.fileManagement();
    kernel.IPC();

    device.controlDevice();

    return 0;
}
