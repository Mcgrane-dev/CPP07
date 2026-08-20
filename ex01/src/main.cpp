#include "../include/Iter.hpp"

void printNum(const int x)
{
	std::cout << x << " ";
}

void printString(const std::string str)
{
	std::cout << str << " ";
}

int main(void)
{
	int nums[] = {1, 2, 3, 4, 5};
	std::string words[] = {"Running", "some", "tests"};

	::iter(nums, 5, printNum);
	std::cout << "\n";
	::iter(words, 3, printString);
	std::cout << "\n";

	return 0;
}