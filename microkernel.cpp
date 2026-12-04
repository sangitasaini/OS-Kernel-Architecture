
#include <iostream>
using namespace std;

// Microkernel: Only basic services
class MicroKernel {
public:

    void processManagement() {
        cout << "Kernel: Managing Processes\n";
    }

    void memoryManagement() {
        cout << "Kernel: Managing Memory\n";
    }

    void IPC() {
        cout << "Kernel: Communication Enabled\n";
    }
};

// File System runs separately
class FileServer {
public:

    void openFile() {
        cout << "User Space: File Opened\n";
    }
};

// Device Driver runs separately
class DeviceDriver {
public:

    void controlDevice() {
        cout << "User Space: Device Controlled\n";
    }
};

int main() {

    MicroKernel kernel;
    FileServer file;
    DeviceDriver device;

    cout << "--- Microkernel Working ---\n";

    kernel.processManagement();
    kernel.memoryManagement();
    kernel.IPC();

    file.openFile();
    device.controlDevice();

    return 0;
}
