#include "Span.hpp"

int main()
{
    // Span span(5);
    // try
    // {
    //     span.addNumber(1);
    //     span.addNumber(3);
    //     span.addNumber(6);
    //     span.addNumber(9);
    //     span.addNumber(12);
    //     std::cout << "Shortest span: " << span.shortestSpan() << std::endl;
    //     std::cout << "Longest span: " << span.longestSpan() << std::endl;
    // }
    // catch (const std::exception &e)
    // {
    //     std::cerr << e.what() << std::endl;
    // }
  //  test ranged
    std::vector<int> numbers;
    for (int i = 0; i < 10; ++i)
        numbers.push_back(i * 10);
    Span span2(10);
    try
    {
        span2.addNumbers(numbers.begin(), numbers.end());
        std::cout << "Shortest span: " << span2.shortestSpan() << std::endl;
        std::cout << "Longest span: " << span2.longestSpan() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }   

    return 0;
}