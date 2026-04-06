#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <list>

int main()
{

    std::vector<int> vec;
    for (int i = 0; i < 10; ++i)
        vec.push_back(i);
    try
    {        std::vector<int>::iterator it = easyfind(vec, 5);
             std::cout << "Value found in vector: " << *it << std::endl;
    }
    catch (const std::exception &e)
    {        std::cerr << e.what() << std::endl;
    }
    std::list<int> lst;
    for (int i = 0; i < 10; ++i)
        lst.push_back(i);
    try     
    {   std::list<int>::iterator it = easyfind(lst, 15);
        std::cout << "Value found in list: " << *it << std::endl;
    }
    catch (const std::exception &e)
    {        std::cerr << e.what() << std::endl;
    }

    return 0;
}