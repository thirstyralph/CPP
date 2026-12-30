#ifndef SPAN_HPP
# define SPAN_HPP
#include <iostream>
#include <limits.h>

class Span { //TODO: NEVER RETURN NEGATIVE DISTANCES
	public:
		Span();
		Span(long long N);
		Span (const Span &src);
		~Span();
		Span &operator=(const Span& src);

		void	addNumber(int n);

		long long	shortestSpan();
		long long	longestSpan();
	private:
		long long	*_arr;
		long long	_size;
		long long	_last;
};

#endif
