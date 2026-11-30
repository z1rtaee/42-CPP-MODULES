#include "Span.hpp"

Span::Span() : N(0) {
}

Span::Span(const Span &obj) {
    *this = obj;
}

Span::Span(unsigned int N) : N(N) {
}

Span::~Span() {
}

std::vector<int> Span::getV() {
    return v;
}
Span &Span::operator=(const Span &obj) {
    if (this != &obj) {
        N = obj.N;
        v = obj.v;
    }
    return *this;
}

void    Span::addNumber(int nr) {
    if (v.size() >= N)
        throw VectorIsFullException();
    v.push_back(nr);
}

void    Span::addNumber(std::vector<int> range) {
    if (v.size() + range.size() > N)
        throw VectorOutOfRangeException();
    v.insert(v.end(),range.begin(), range.end());
}

int     Span::shortestSpan(void) const {
    if (v.size() <= 1)
        throw NotEnoughNumbersException();
    std::vector<int> tmp = v;
    std::sort(tmp.begin(), tmp.end());
    int min = __INT_MAX__;
    for (unsigned int i = 1; i < tmp.size(); i++) {
        if (tmp[i] - tmp[i - 1] < min)
            min = tmp[i] - tmp[i - 1];
    }
    return (min);
}

int     Span::longestSpan(void) const {
    if (v.size() <= 1)
        throw NotEnoughNumbersException();
    std::vector<int> tmp = v;
    std::sort(tmp.begin(), tmp.end());
    return (tmp[tmp.size() - 1] - tmp[0]);
}

void Span::printContainer(const char *name, std::vector<int> container) {
	std::vector<int>::iterator it = container.begin();

	std::cout << name << " -> [";
	while (it != container.end()) {
		std::cout << *it;
		++it;
		if (it != container.end())
			std::cout << ", ";
	}
	std::cout << "]" << std::endl;
}

const char *Span::VectorIsFullException::what() const throw() {
    return ("Vector is Currently Full!");
}

const char *Span::VectorOutOfRangeException::what() const throw() {
    return ("Range Cannot Be Added Due To Out Of Range!");
}

const char *Span::NotEnoughNumbersException::what() const throw() {
    return ("No Span Can be Found between Such Few Numbers! Vector Should Have At Least 2 or More Numbers.");
}
