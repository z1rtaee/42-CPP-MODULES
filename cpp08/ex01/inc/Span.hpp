#ifndef SPAN_HPP
# define SPAN_HPP

# include <iostream>
# include <algorithm>
# include <vector>
# include <exception>
# include <limits>

# define RESET "\033[0m"
# define MAGENTA "\033[35m"
# define BOLD "\e[1;37m"

class Span {
    private:
        unsigned int N;
        std::vector<int> v;
    public:
        Span();
        Span(const Span &obj);
        Span(unsigned int N);
        ~Span();

        Span &operator=(const Span &obj);
        std::vector<int> getV();

        void    addNumber(int nr);
        void    addNumber(std::vector<int> range);
        int     shortestSpan(void) const;
        int     longestSpan(void) const;
        
        void printContainer(const char *name, std::vector<int> container);
        class   VectorIsFullException : public std::exception {
            public:
                virtual const char *what() const throw();
        };
        class   VectorOutOfRangeException : public std::exception {
            public:
                virtual const char *what() const throw();
        };
        class   NotEnoughNumbersException : public std::exception {
            public:
                virtual const char *what() const throw();
        };
};

#endif