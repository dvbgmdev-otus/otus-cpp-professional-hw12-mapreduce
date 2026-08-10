#include <cstdint>
#include <iomanip>
#include <iostream>

int main()
{
    std::uint64_t count = 0;
    std::uint64_t sum = 0;
    std::uint64_t sumSquares = 0;
    std::uint64_t price = 0;
    while (std::cin >> price)
    {
        ++count;
        sum += price;
        sumSquares += price * price;
    }

    const auto mean = static_cast<double>(sum) / static_cast<double>(count);
    const auto variance = static_cast<double>(sumSquares) / static_cast<double>(count) - mean * mean;
    std::cout << std::setprecision(15) << variance << '\n';

    return 0;
}
