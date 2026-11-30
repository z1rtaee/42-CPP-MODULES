#include "easyfind.hpp"

#define WHITE   "\e[1;37m"
#define PINK    "\e[1;35m"
#define PURPLE  "\e[0;95m"
#define DEFAULT "\e[0m"

template <typename T>
void printContainer(const char *name, T &container) {
	typename T::iterator it = container.begin();

	std::cout << name << " -> [";
	while (it != container.end()) {
		std::cout << *it;
		++it;
		if (it != container.end())
			std::cout << ", ";
	}
	std::cout << "]" << std::endl;
}

template <typename T>
void testContainer(const char *name, T &container, int value) {
	std::cout << PURPLE << "  searching " << WHITE << name << PURPLE
			  << " for " << WHITE << value << PURPLE << " -> " << DEFAULT;
	try {
		typename T::iterator it = easyfind(container, value);
		std::cout << "found at value " << *it << std::endl;
	} catch (const std::exception &e) {
		std::cout << e.what() << std::endl;
	}
}

int main(void) {
	std::cout << "######### EASYFIND TESTS (ex00) #########" << std::endl;

	std::vector<int> vector;
	std::list<int> list;
	std::deque<int> deque;

	for (int i = 0; i < 5; ++i) {
		vector.push_back(i * 10);
		list.push_back(i * 10);
		deque.push_back(i * 10);
	}

	vector.push_back(20);
	list.push_back(20);
	deque.push_back(20);

	std::cout << WHITE << "\n######### Sequence Containers #########\n" << DEFAULT;
	std::cout << "\n[Phase 1] Container setup" << std::endl;
	printContainer("vector", vector);
	printContainer("list", list);
	printContainer("deque", deque);

	std::cout << "\n[Phase 2] Search for an existing value" << std::endl;
	testContainer("vector", vector, 20);
	testContainer("list", list, 20);
	testContainer("deque", deque, 20);

	std::cout << "\n[Phase 3] Search for a missing value" << std::endl;
	testContainer("vector", vector, 15);
	testContainer("list", list, 15);
	testContainer("deque", deque, 15);

	std::cout << "\n========== END OF TESTS ==========" << std::endl;
	return (0);
}