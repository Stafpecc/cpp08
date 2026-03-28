#include <iostream>
#include <vector>
#include <list>
#include "easyfind.hpp"

int main()
{
    std::vector<int> vect;

    vect.push_back(0);
    vect.push_back(42);
    vect.push_back(99);

    try
    {
        std::vector<int>::iterator it = easyfind(vect, 42);
        std::cout << "Found: " << *it << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    try
    {
        easyfind(vect, 1);
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    return 0;
}
