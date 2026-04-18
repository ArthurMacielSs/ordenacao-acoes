#include <iostream>
#include <string>

#include "manager.hpp"

int main() {
    // OPTIMIZATION: Disables the synchronization between C and C++ standard streams.
    // This makes std::cin and std::cout significantly faster, preventing 
    // "Time Limit Exceeded" errors in large test cases.
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    std::cout << "test at main"<<std::endl;
    std::string line;

    // Read from standard input (stdin) until the end of the file/input
    // The OS automatically feeds the 'input.txt' here because of the '<' operator
    while (std::getline(std::cin, line)) {
        
        // --- YOUR LOGIC GOES HERE ---
        // Parse the 'line', build your data structures, execute your algorithm, etc.
        
        // Output the result to standard output (stdout)
        // The OS automatically routes this to 'output.txt' because of the '>' operator
        std::cout << line << "\n"; 
    }

    // Always return 0 to indicate successful execution to the VPL
    return 0;
}
