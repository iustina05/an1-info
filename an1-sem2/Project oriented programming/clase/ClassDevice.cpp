#include <iostream>
#include <string>
#include <stdexcept>
#include <memory> // pentru smart pointers

class Device {
public:
    virtual void operate(const std::string& command) = 0;
    virtual ~Device() = default;
};

class Printer : public Device {
public:
    void operate(const std::string& command) override {
        if (command == "print") {
            std::cout << "Printing document..." << std::endl;
        } else {
            throw std::invalid_argument("Unknown command for Printer.");
        }
    }
};

class Scanner : public Device {
public:
    void operate(const std::string& command) override {
        if (command == "scan") {
            std::cout << "Scanning document..." << std::endl;
        } else {
            throw std::invalid_argument("Unknown command for Scanner.");
        }
    }
};

class MultiFunctionDevice : public Device {
private:
    Printer printer;
    Scanner scanner;

public:
    void operate(const std::string& command) override {
        try {
            printer.operate(command);
        } catch (const std::invalid_argument&) {
            try {
                scanner.operate(command);
            } catch (const std::invalid_argument&) {
                throw std::invalid_argument("Unknown command for MultiFunctionDevice.");
            }
        }
    }
};

int main() {
    MultiFunctionDevice mfd;

    try {
        mfd.operate("print");  // -> Printing document...
        mfd.operate("scan");   // -> Scanning document...
        mfd.operate("scan");    // -> throw exception
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;

        
    }

    return 0;
}
