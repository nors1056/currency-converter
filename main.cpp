// Головний модуль: введення, конвертація, виведення, обробка помилок
#include "input.h"
#include "convert.h"
#include "output.h"
#include <exception>
#include <iostream>

int main() {
    try {
        Request r = readRequest();
        showResult(convert(r.amount, r.from, r.to), r.to);
    } catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << "\n";
        return 1;
    }
    return 0;
}
