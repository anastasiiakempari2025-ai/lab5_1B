#include "Complex.h"
#include <iostream>

#pragma pack(push, 1)
struct ComplexPacked { double f, s; };
#pragma pack(pop)

int main() {
    // 1. Вивід технічну інформацію
    std::cout << "Size (Normal): " << sizeof(Complex) << " bytes" << std::endl;
    std::cout << "Size (Packed): " << sizeof(ComplexPacked) << " bytes" << std::endl;
    std::cout << "--------------------------------------" << std::endl;

    // 2. Створення об'єктів
    Complex c1, c2;

    // 3. Ввід дані для першого числа
    std::cout << "Enter first complex number (c1):" << std::endl;
    c1.Read(); // Тут програма чекатиме на твій ввід x та y

    // 4. Ввід дані для другого числа
    std::cout << "\nEnter second complex number (c2):" << std::endl;
    c2.Read(); // Тут програма знову чекатиме

    // 5.  розрахунки
    std::cout << "\n--- RESULTS ---" << std::endl;
    std::cout << "c1: " << c1 << std::endl;
    std::cout << "c2: " << c2 << std::endl;

    // Спряжене число для c1
    std::cout << "Conjugate c1: " << c1.conj() << std::endl;

    // Віднімання
    std::cout << "Subtraction (c1 - c2): " << (c1 - c2) << std::endl;

    // Ділення з обробкою винятку
    try {
        std::cout << "Division (c1 / c2): " << (c1 / c2) << std::endl;
    }
    catch (const ComplexDivideException& e) {
        std::cout << "Division Error: " << e.what() << std::endl;
    }

    // 6. Демонстрація інкрементів
    std::cout << "\n--- Testing increments on c1 ---" << std::endl;
    ++c1;
    std::cout << "After ++c1 (real changed): " << c1 << std::endl;
    c1++;
    std::cout << "After c1++ (imag changed): " << c1 << std::endl;

    return 0;
}