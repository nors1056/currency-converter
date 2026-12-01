// Модуль виведення: показ результату на екрані
#include "output.h"
#include <iomanip>
#include <iostream>

void showResult(double amount, const std::string& currency) {
    std::cout << std::fixed << std::setprecision(2)
              << amount << " " << currency << "\n";
}
