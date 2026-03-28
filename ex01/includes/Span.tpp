template <typename Iterator>
void Span::addRange(Iterator begin, Iterator end)
{
    if (_data.size() + std::distance(begin, end) > _maxSize)
        throw std::runtime_error("Too many elements");

    _data.insert(_data.end(), begin, end);
}