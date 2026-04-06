

#include "Span.hpp"

Span::Span(unsigned int N) : _N(N)
{
}

Span::Span(const Span &other)
{
    *this = other;
}

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        _N = other._N;
        _numbers = other._numbers;
    }
    return (*this);
}

Span::~Span(void)
{
}
void Span::addNumber(int number)
{
    if (_numbers.size() >= _N)
        throw std::runtime_error("Cannot add more numbers, capacity reached");
    _numbers.insert(number);
}
unsigned int Span::shortestSpan() const
{
    if (_numbers.size() < 2)
        throw std::runtime_error("Not enough numbers to find a span");
    std::multiset<int>::iterator  it = _numbers.begin();
    std::multiset<int>::iterator  nextIt = it;
    ++nextIt;
    unsigned int minSpan = std::numeric_limits<unsigned int>::max();;
   while (nextIt != _numbers.end())
    {
        unsigned int span = *nextIt - *it;
        minSpan = std::min(minSpan, span);
        ++it;
        ++nextIt;
    }
    return minSpan;
}
unsigned int Span::longestSpan() const
{
    if (_numbers.size() < 2)
        throw std::runtime_error("Not enough numbers to find a span");
    return static_cast<unsigned int>(*(_numbers.rbegin()) - *(_numbers.begin()));
}
