#include <iostream>
#include "Span.hpp"
#include <limits.h>

void	subjectTest() {
	Span	sp = Span(5);

	sp.addNumber(INT_MAX);
	sp.addNumber(INT_MIN);
	sp.addNumber(9);
	sp.addNumber(9);
	sp.addNumber(9);
	std::cout << "INT_MAX = " << INT_MAX << std::endl;
	std::cout << "INT_MAX + -INT_MIN = " <<  std::endl;

	try {
		std::cout << "testing shortestSpan" << std::endl;
		std::cout << sp.shortestSpan() << std::endl; 
	}
	catch ( std::exception &e) {
		std::cout << e.what()<< std::endl;
	}
	try {
		std::cout << "testing longestSpan" << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch ( std::exception &e) {
		std::cout << e.what()<< std::endl;
	}
}

void SpanTest(int max, int steps) {
	if (steps >= max)
		return;

	std::cout << "test " << max/steps << std::endl;
	Span	sp = Span(max / steps);

	for (int i = 0; i < max; i += steps) {
		sp.addNumber(i);
	}

	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
}

int main(void) {
	std::cout << "[ex01]" << std::endl;
	subjectTest();
	return (0);
}
