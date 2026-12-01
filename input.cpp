// Модуль введення даних: читання суми та валют, перевірка введення
#include "input.h"
#include <iostream>
#include <stdexcept>

Request readRequest() {
    Request r;
    std::cout << "Amount, from, to (UAH USD EUR): ";
    if (!(std::cin >> r.amount >> r.from >> r.to))
        throw std::invalid_argument("Invalid input");
    if (r.amount < 0)
        throw std::invalid_argument("Amount must not be negative");
    return r;
}
