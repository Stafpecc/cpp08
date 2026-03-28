#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>
#include <stdexcept>

class Span
{
    private:
        unsigned int _maxSize;
        std::vector<int> _data;

    public:
        Span();
        Span(unsigned int N);
        Span operator=(Span other);
        ~Span();

        void addNumber(int value);

        int shortestSpan();
        int longestSpan();

        template <typename Iterator>
        void addRange(Iterator begin, Iterator end);
};

#include "Span.tpp"

#endif