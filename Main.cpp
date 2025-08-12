#include"Header.h"

int main()
{
    try
    {
        std::string str;
        std::cout << "Input your string: ";
        std::getline(std::cin, str);
        std::string delimiters;
        std::cout << "Input your delimiters: ";
        std::getline(std::cin, delimiters);
        std::string line;
        Filling_string(str, delimiters, line);
        std::cout << "Result: " << line;
    }
    catch (const std::exception& e)
    {
        std::cerr << "Error: " << e.what() << '\n';
    }
    return 0;
}