#include "Span.hpp"

static void printHeader(const char *title)
{
	std::cout << MAGENTA << "\n========================================" << RESET << std::endl;
	std::cout << BOLD << title << RESET << std::endl;
	std::cout << MAGENTA << "========================================" << RESET << std::endl;
}

static void printSpanResult(const char *label, Span &span)
{
	std::cout << MAGENTA << label << BOLD << " shortest span -> " << RESET;
	try {
		std::cout << span.shortestSpan() << std::endl;
	} catch (const std::exception &e) {
		std::cout << e.what() << std::endl;
	}
	std::cout << MAGENTA << label << BOLD << " longest span  -> " << RESET;
	try {
		std::cout << span.longestSpan() << std::endl;
	} catch (const std::exception &e) {
		std::cout << e.what() << std::endl;
	}
}

static void printAddAttempt(const char *label, Span &span, int value)
{
	std::cout << MAGENTA << label << BOLD << " add " << RESET << value << MAGENTA << " -> " << RESET;
	try {
		span.addNumber(value);
		std::cout << "ok" << std::endl;
	} catch (const std::exception &e) {
		std::cout << e.what() << std::endl;
	}
}

static std::vector<int> buildSequence(int start, int count)
{
	std::vector<int> values;
	for (int i = 0; i < count; ++i)
		values.push_back(start + i);
	return values;
}

int main(void)
{
	printHeader("SPAN TESTS (ex01)");

	std::cout << MAGENTA << "[Phase 1]" << RESET << " Subject sample" << std::endl;
	Span sample(5);
	sample.addNumber(6);
	sample.addNumber(3);
	sample.addNumber(17);
	sample.addNumber(9);
	sample.addNumber(11);
	printSpanResult("sample", sample);
	sample.printContainer("sample", sample.getV());

	std::cout << MAGENTA << "\n[Phase 2]" << RESET << " Exception checks" << std::endl;
	Span small(2);
	printSpanResult("empty span", small);
	printAddAttempt("small", small, 42);
	printAddAttempt("small", small, 100);
	printAddAttempt("small", small, 7);
	printSpanResult("small", small);
	small.printContainer("small", small.getV());

	std::cout << MAGENTA << "\n[Phase 3]" << RESET << " Bulk add with a vector range" << std::endl;
	Span ranged(20);
	std::vector<int> tenNumbers = buildSequence(100, 10);
	ranged.addNumber(tenNumbers);
	printSpanResult("ranged", ranged);
	ranged.printContainer("ranged", ranged.getV());

	std::cout << MAGENTA << "\n[Phase 4]" << RESET << " 10,000 number stress test" << std::endl;
	Span big(10000);
	std::vector<int> bigRange = buildSequence(0, 10000);
	big.addNumber(bigRange);
	printSpanResult("big", big);

	std::cout << MAGENTA << "\n[Phase 5]" << RESET << " Overflow handling" << std::endl;
	try {
		big.addNumber(10000);
		std::cout << BOLD << "unexpected success" << RESET << std::endl;
	} catch (const std::exception &e) {
		std::cout << MAGENTA << "big" << BOLD << " extra add -> " << RESET << e.what() << std::endl;
	}

	std::cout << MAGENTA << "\n========== END OF TESTS ==========" << RESET << std::endl;
	return (0);
}