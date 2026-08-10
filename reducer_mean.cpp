#include <cstdint>
#include <iomanip>
#include <iostream>

int main()
{
    std::uint64_t count = 0;
    std::uint64_t sum = 0;
    std::uint64_t price = 0;
    while (std::cin >> price)
    {
        ++count;
        sum += price;
    }

    const auto mean = static_cast<double>(sum) / static_cast<double>(count);
    std::cout << std::setprecision(15) << mean << '\n';

    return 0;
}
