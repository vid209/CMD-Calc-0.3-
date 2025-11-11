#include <iostream>
#include <limits>
#include <iomanip>
#include <string>

double getNumber(const std::string& prompt) {
    double value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        else {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a valid number.\n";
        }
    }
}

char getOperator() {
    char op;
    while (true) {
        std::cout << "Enter math symbol (+, -, *, /): ";
        std::cin >> op;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if (op == '+' || op == '-' || op == '*' || op == '/') {
            return op;
        }
        else {
            std::cout << "Invalid operator. Please enter +, -, *, or /.\n";
        }
    }
}

int getMode() {
    int mode;
    while (true) {
        std::cout << "Select mode (1 - normal, 2 - column): ";
        if (std::cin >> mode) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            if (mode == 1 || mode == 2) {
                return mode;
            }
        }
        else {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        std::cout << "Invalid mode. Please enter 1 or 2.\n";
    }
}

int main() {
    double num1, num2, res;
    char math;
    int mode;

    mode = getMode();
    num1 = getNumber("Enter num1: ");
    num2 = getNumber("Enter num2: ");
    math = getOperator();

    // Выполнение операции
    switch (math) {
    case '+':
        res = num1 + num2;
        break;
    case '-':
        res = num1 - num2;
        break;
    case '*':
        res = num1 * num2;
        break;
    case '/':
        if (num2 == 0.0) {
            std::cout << "Error: Division by zero!" << std::endl;
            return 1;
        }
        res = num1 / num2;
        break;
    default:
        std::cout << "Error: Invalid operator!" << std::endl;
        return 1;
    }

    // Вывод результата
    if (mode == 2) {
        // Режим столбика
        std::cout << "\nCalculation in column:\n";
        std::cout << std::setw(10) << std::right << num1 << std::endl;
        std::cout << math << std::setw(9) << std::right << num2 << std::endl;
        std::cout << "----------" << std::endl;
        std::cout << std::setw(10) << std::right << res << std::endl;
    }
    else {
        // Обычный режим
        std::cout << "Result: " << num1 << " " << math << " " << num2 << " = " << res << std::endl;
    }

    // Пауза перед завершением
    std::cout << "\nPress Enter to exit...";
    std::cin.get();

    return 0;
}