#include "Span.hpp"

Span::Span(): _arr(NULL), _size(0), _last(0) {
}

Span::Span(long long N) : _arr(NULL), _size(N), _last(-1) {
	_arr = new long long[N];
}

Span::Span(const Span &src) : _size(src._size), _last(-1) {
	_arr = new long long[_size];
	for (long long i = 0; i < _size; ++i)
		_arr[i] = src._arr[i];
}

Span::~Span() {
	delete[] _arr;
}

Span &Span::operator=(const Span& src) {
	if (this != &src) {
		delete[] _arr;
		_size = src._size;
		_last = src._last;
		for ( long long i = 0; i <= _last; ++i)
			_arr[i] = src._arr[i];
	}
	return *this;
}

void	Span::addNumber(int n){
	if ((_last + 1) == _size)
		throw std::out_of_range("Span is already full");
	++_last;
	_arr[_last] = n;
}

long long singleSpan(long long a, long long b) {
	if (a > b)
		return (a - b);
	if (b > a) 
		return (b - a);
	return 0;
}

long long Span::shortestSpan() {
	 long long	span = INT_MAX;
	 long long	tmp;

	if (_last <= 0)
		throw std::out_of_range("Not enough contents for a span to be calculated");
	for (long long i = 0; i <= _last; ++i) { //
		for (long long j = 0; j <= _last; ++j) {
			if (!(i == j)) {
					tmp = singleSpan(_arr[i], _arr[j]);
					if (tmp < span)
						span = tmp;
			}
		}
		if (span == 1)
			return (span);
	}
	return (span);
}

long long Span::longestSpan() {
	if (_last <= 0)
		throw std::out_of_range("Not enough numbers");
	long long span = INT_MIN;
	long long tmp;
	for (long long i = 0; i <= _last; ++i) {
		for (long long j = 0; j <= _last; ++j) {
			if (i != j) {
				tmp = singleSpan(_arr[i], _arr[j]);
				if (tmp > span)
					span = tmp;
			}
		}
	}
	return (span);
}
