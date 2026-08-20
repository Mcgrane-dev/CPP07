#ifndef ITER_HPP
#define ITER_HPP

#include <string.h>
#include <iostream>

template<typename T>

void iter(T *array, const size_t len, void (*function)(T))
{
	for(size_t i = 0; i < len; i++)
	{
		function(array[i]);
	}
}

#endif
