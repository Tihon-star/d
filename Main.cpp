#include <iostream>
#include<string>

namespace Add 
{
    int calc(int x, int y)
    {
        return x + y;
    }
}

namespace Subtract 
{
    int calc(int x, int y)
    {
        return x - y;
    }
}

namespace Multiply 
{
    int calc(int x, int y)
    {
        return x * y;
    }
}

namespace Divide 
{
    int calc(int x, int y)
    {
        if (y == 0) 
        {
            std::cout << "Ошибка: деление на ноль!" << std::endl;
        }
        return x / y;
    }
}

int main() 
{
    int x;
    int y;

    std::cout << "x = ";
    std::cin >> x;
    std::cout << "y = ";
    std::cin >> y;

    std::cout << "Сложение: " << Add::calc(x, y) << std::endl;
    std::cout << "Вычитание: " << Subtract::calc(x, y) << std::endl;
    std::cout << "Умножение: " << Multiply::calc(x, y) << std::endl;
    std::cout << "Деление: " << Divide::calc(x, y) << std::endl;

    return 0;
}