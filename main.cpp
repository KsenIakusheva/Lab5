#include "list.h"
#include <iostream>
#include <string>
#include <stdexcept>

int main() {
    std::string userIn;
    if (std::getline(std::cin, userIn)) {
        std::cout << userIn << std::endl;
        std::cout << std::endl;
        try {
            List tokens;
            tokenize(userIn, tokens);
            List rpn;
            shuntingYard(tokens, rpn);
            rpn.print();
        }
        catch (const std::exception& e) {
            std::cerr << "error: " << e.what() << std::endl;
            return 1;
        }
    }
    return 0;
}