#include <iostream>
#include "MatFunc.h"


int main()
{
    double var1{ 0 };
    double var2{ 0 };
    int oper{ 0 };
    std::cout << "Enter the first number: ";
    std::cin >> var1;
    std::cout << "Enter the second number: ";
    std::cin >> var2;
    std::cout << "Select an operation (1 - addition, 2 - subtraction, 3 - multiplication, 4 - division, 5 - exponentiation): ";
    std::cin >> oper;
    switch (oper)
    {
    case 1:
        std::cout << " " << var1 << " + " << var2 << " = " << sum(var1,var2);
        break;
    case 2:
        std::cout << " " << var1 << " - " << var2 << " = " << difference(var1, var2);
        break;
    case 3:
        std::cout << " " << var1 << " * " << var2 << " = " << multiplication(var1, var2);
        break;
    case 4:
        std::cout << " " << var1 << " / " << var2 << " = " << division(var1, var2);
        break;
    case 5:
        std::cout << " " << var1 << " to the extent of " << var2 << " = " << exponentiation(var1, var2);
        break;
    default:
        std::cout << "operation is undefined" << std::endl;
        break;
    }
    return EXIT_SUCCESS;
}