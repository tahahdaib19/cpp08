#pragma once
#include <iostream>
#include <exception>
#include <stdexcept>
#include <vector>
#include <set>
#include <algorithm>
#include <limits>

class Span
{
    private:
        unsigned int _N;
        std::multiset<int> _numbers;
    public:
        Span(unsigned int N);
        Span(const Span &other);
        Span &operator=(const Span &other);
        ~Span();
        void addNumber(int number);
        unsigned int shortestSpan() const;
        unsigned int longestSpan() const;
        template <typename InputIt>
    void addNumbers(InputIt first, InputIt last)
    {
        if (std::distance(first, last) + _numbers.size() > _N)
            throw std::runtime_error("Adding these numbers would exceed the maximum capacity");
        _numbers.insert(first, last);
    }

};

