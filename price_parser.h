#pragma once

#include <cstdint>
#include <string>

// В некоторых строках разделители в начальных текстовых полях разные, поэтому искать цену с начала
// строки нет желания - куча условий. А после цены структура стабильна, поэтому цену ищем с конца.

// Функция возвращает цену в виде целого числа
inline std::uint64_t parsePrice(const std::string& line) {
    constexpr std::size_t priceFieldNumberFromEnd = 7;

    std::size_t priceEnd = line.size();
    for (std::size_t index = 1; index < priceFieldNumberFromEnd; ++index) {
        priceEnd = line.rfind(',', priceEnd - 1);
    }

    const auto priceBegin = line.rfind(',', priceEnd - 1);
    const auto priceText = line.substr(priceBegin + 1, priceEnd - priceBegin - 1);

    return std::stoull(priceText);
}
