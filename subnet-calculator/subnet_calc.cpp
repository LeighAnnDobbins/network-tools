// subnet_calc.cpp
// Subnet calculator: parse an IPv4 CIDR string, print the subnet details.
// Build: g++ -std=c++17 -Wall -o subnet_calc subnet_calc.cpp
//
// This is a skeleton. Every function marked TODO is yours to write.
// Run the test cases in README.md when you think it works.

#include <cstdint>
#include <iostream>
#include <sstream>
#include <string>

// Turn "192.168.10.77" into one 32-bit number.
// Hint: read four ints separated by '.', then pack them:
//   (a << 24) | (b << 16) | (c << 8) | d
// Return false if the string is not a valid address (wrong count, octet > 255).
bool parseAddress(const std::string& text, uint32_t& out) {
    // TODO
    return false;
}

// Turn a 32-bit number back into dotted text, e.g. 3232238144 -> "192.168.10.64".
// Hint: shift right and mask with 0xFF for each octet.
std::string toDotted(uint32_t ip) {
    // TODO
    return "";
}

// Build the netmask for a prefix length.
// /26 -> 255.255.255.192 -> 0xFFFFFFC0
// Careful: shifting a 32-bit value by 32 is undefined in C++. Handle prefix 0 separately.
uint32_t maskFromPrefix(int prefix) {
    // TODO
    return 0;
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: subnet_calc <address>/<prefix>   e.g. 192.168.10.77/26\n";
        return 1;
    }

    std::string input = argv[1];

    // 1. Split input on '/' into address text and prefix text.
    // 2. parseAddress -> ip. Reject bad input with a message and return 1.
    // 3. Convert prefix text to int; it must be 0..32.
    // 4. mask = maskFromPrefix(prefix)
    // 5. network   = ip & mask
    //    broadcast = network | ~mask
    //    wildcard  = ~mask
    // 6. Hosts:
    //    prefix <= 30: first = network + 1, last = broadcast - 1, usable = 2^(32-prefix) - 2
    //    prefix == 31: first = network, last = broadcast, usable = 2 (point-to-point, RFC 3021)
    //    prefix == 32: first = last = ip, usable = 1
    // 7. Print in the format shown in README.md. Line the columns up.

    // TODO

    return 0;
}
