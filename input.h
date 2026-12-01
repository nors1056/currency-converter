// Модуль введення даних: структура Request і функція readRequest
#pragma once
#include <string>

struct Request {
    double amount;
    std::string from, to;
};

Request readRequest();
