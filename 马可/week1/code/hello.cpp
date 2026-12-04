#include <iostream>
#include <string>
#include <thread>
#include <chrono>

int main() {
    
    std::cout << "\033[2J\033[1;1H";

    
    std::cout << "\033[1;36m";
    std::cout << "========================================\n";
    std::cout << "      Week 1: C++ Environment Ready  马可 2026.12.3    \n";
    std::cout << "========================================\n";
    std::cout << "\033[0m"; 

    
    std::cout << "Hello, Ubuntu 20.04!\n";
    std::cout << "This is my first C++ program in VSCode.\n";
    std::cout << "Compiler: G++ (GCC)\n\n";

    
    std::cout << "Loading SLAM modules... ";
    for (int i = 0; i < 3; ++i) {
        std::this_thread::sleep_for(std::chrono::milliseconds(300));
        std::cout << ">" << std::flush;
    }
    std::cout << " Done!\n";

    
    std::cout << "\033[1;32m" << "Successfully Compiled and Executed.\033[0m\n";

    return 0;
}