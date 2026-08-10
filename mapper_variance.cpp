#include "price_parser.h"

#include <iostream>
#include <string>

int main()
{
    std::string line;
    while (std::getline(std::cin, line))
    {
        std::cout << parsePrice(line) << '\n';
    }

    return 0;
}
