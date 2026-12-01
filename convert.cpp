// Модуль конвертації: курси валют і розрахунок суми
#include "convert.h"
#include <stdexcept>

static double rate(const std::string& c) {
    if (c == "UAH") return 1.0;
    if (c == "USD") return 42.0;
    if (c == "EUR") return 46.0;
    throw std::invalid_argument("Unknown currency: " + c);
}

double convert(double amount, const std::string& from, const std::string& to) {
    return amount * rate(from) / rate(to);
}
