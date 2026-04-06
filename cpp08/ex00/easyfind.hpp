#pragma once
#include <algorithm>
#include <iterator>
#include <stdexcept>
template <typename Any>
typename Any::iterator easyfind(Any &container , int value)
{
    typename Any::iterator it = std::find(container.begin(), container.end(), value);
    if (it == container.end())
        throw std::runtime_error("Value not found in container");
    return it;
}

