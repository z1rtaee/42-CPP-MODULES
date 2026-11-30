#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <iostream>
# include <algorithm>
# include <vector>
# include <list>
# include <deque>
# include <exception>

# define RESET "\033[0m"
# define MAGENTA "\033[35m"
# define BOLD "\e[1;37m"

class OccurenceNotFoundException : public std::exception {
    public:
        virtual const char  *what() const throw() {
            return ("Number Occurence Was Not Found!");
        }; 
};

template <typename T>
typename T::iterator easyfind(T &cont, int nr) {
    typename T::iterator i = std::find(cont.begin(), cont.end(), nr);
    if (i == cont.end())
        throw OccurenceNotFoundException();
    return i;
}

#endif