#include "../include/Iter.hpp"

void slowPrint(const std::string& message)
{
	for (std::size_t i = 0; i < message.size(); ++i)
	{
		std::cout << message[i] << std::flush;
		std::this_thread::sleep_for(std::chrono::milliseconds(35));
	}
}

void pause(int num)
{
	for(int i = 0; i < num; i++)
	{
		std::cout << std::flush;
		std::this_thread::sleep_for(std::chrono::milliseconds(300));
	}
}

template <typename T>
void printValue(const T& value)
{
	std::cout << value << " ";
}

void printNum(const int x)
{
	std::cout << x << " ";
}

void increment(int& value)
{
	++value;
}

void printConstNum(const int& value)
{
	std::cout << value << " ";
}

void printString(const std::string& str)
{
	std::cout << str << " ";
}

int main(void)
{
	int nums[] = {1, 2, 3, 4, 5};
	std::string words[] = {"Running", "some", "tests..."};
	const int fixedNums[] = {10, 20, 30};
	const char chars[] = "CHARS";

	std::system("clear");

	pause(4);
	slowPrint("================ RUNNING TESTS =================\n\n");
	pause(3);
	slowPrint("Printing nums array: ");
	pause(2);
	::iter(nums, 5, printNum);
	pause(3);

	slowPrint("\nAfter increment:     ");
	pause(2);
	::iter(nums, 5, increment);
	::iter(nums, 5, printNum);
	pause(3);
	std::cout << "\n";

	slowPrint("\nTemplated callback int: ");
	pause(2);
	::iter(nums, 5, printValue<int>);
	pause(3);

	slowPrint("\nTemplated callback array: ");
	pause(2);
	::iter(words, 3, printValue<std::string>);
	pause(3);

	slowPrint("\nTemplated callback string: ");
	pause(2);
	::iter(chars, sizeof(chars) - 1, printValue<char>);
	std::cout << "\n";
	pause(3);

	slowPrint("\nFunction callback array: ");
	pause(2);
	::iter(words, 3, printString);
	pause(3);
	slowPrint("\nConst array callback: ");
	pause(2);
	::iter(fixedNums, 3, printConstNum);
	pause(4);

	slowPrint("\n\n=============== TESTS SUCCESSFUL ===============\n\n");
	pause(7);
	return 0;
}
