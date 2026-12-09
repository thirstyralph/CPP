#ifndef ITER_HPP
# define ITER_HPP
#include <iostream>

class Awesome
{
	public:
	Awesome( void ) : _n( 42 ) { return; }
	int get( void ) const { return this->_n; }
	private:
	int _n;
};

std::ostream & operator<<( std::ostream & o, Awesome const & rhs ) { o << rhs.get(); return o; }

template< typename T >
	void print( T const & x ) { std::cout << x << std::endl; return; }

template <typename T>
void	printVal(T val) {
	std::cout << val << std::endl;
}
/*
template <typename T>
void	iter (T *arr, const unsigned int len, void (*func)(T&)) {
	for (unsigned int i = 0; i < len; ++i) {
		func(arr[i]);
	}
};
*/

template <typename T>
void	iter (T *arr, const unsigned int len, void (*func)(T const &)) {
	for (unsigned int i = 0; i < len; ++i) {
		func(arr[i]);
	}
};

#endif
