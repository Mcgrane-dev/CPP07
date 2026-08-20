#include "../include/Whatever.hpp"

int main(void)
{
	// SWAP TESTS
	std::cout << "\n----------- SWAP TESTS -----------\n\n";

	int intA = 1;
	int intB = 2;

	std::cout << "intA = " << intA << "\n";
	std::cout << "intB = " << intB << "\n";
	::swap(intA, intB);
	std::cout << "intA = " << intA << "\n";
	std::cout << "intB = " << intB << "\n\n";

	float floatA = 1.1f;
	float floatB = 2.2f;

	std::cout << "floatA = " << floatA << "\n";
	std::cout << "floatB = " << floatB << "\n";
	::swap(floatA, floatB);
	std::cout << "floatA = " << floatA << "\n";
	std::cout << "floatB = " << floatB << "\n\n";

	double doubleA = 5.4;
	double doubleB = 10.8;

	std::cout << "doubleA = " << doubleA << "\n";
	std::cout << "doubleB = " << doubleB << "\n";
	::swap(doubleA, doubleB);
	std::cout << "doubleA = " << doubleA << "\n";
	std::cout << "doubleB = " << doubleB << "\n\n";

	char charA = 'a';
	char charB = 'b';

	std::cout << "charA = " << charA << "\n";
	std::cout << "charB = " << charB << "\n";
	::swap(charA, charB);
	std::cout << "charA = " << charA << "\n";
	std::cout << "charB = " << charB << "\n\n";

	std::string stringA = "first";
	std::string stringB = "second";

	std::cout << "stringA = " << stringA << "\n";
	std::cout << "stringB = " << stringB << "\n";
	::swap(stringA, stringB);
	std::cout << "stringA = " << stringA << "\n";
	std::cout << "stringB = " << stringB << "\n";

	// MIN & MAX TESTS
	std::cout << "\n-------- MIN & MAX TESTS --------\n\n";

	intA = 10;
	intB = 5;
	int intC = 10;

	std::cout << "intA = " << intA << "\n";
	std::cout << "intB = " << intB << "\n";
	std::cout << "intC = " << intC << "\n";
	std::cout << "min(A, B) = " << ::min(intA, intB) << "\n";
	std::cout << "max(A, B) = " << ::max(intA, intB) << "\n";
	std::cout << "min(A, C) = " << ::min(intA, intC) << "\n";
	std::cout << "max(A, C) = " << ::max(intA, intC) << "\n\n";

	floatA = 10.5f;
	floatB = 5.5f;
	float floatC = 10.5f;

	std::cout << "floatA = " << floatA << "\n";
	std::cout << "floatB = " << floatB << "\n";
	std::cout << "floatC = " << floatC << "\n";
	std::cout << "min(A, B) = " << ::min(floatA, floatB) << "\n";
	std::cout << "max(A, B) = " << ::max(floatA, floatB) << "\n";
	std::cout << "min(A, C) = " << ::min(floatA, floatC) << "\n";
	std::cout << "max(A, C) = " << ::max(floatA, floatC) << "\n\n";

	doubleA = 10.5;
	doubleB = 5.5;
	double doubleC = 10.5;

	std::cout << "doubleA = " << doubleA << "\n";
	std::cout << "doubleB = " << doubleB << "\n";
	std::cout << "doubleC = " << doubleC << "\n";
	std::cout << "min(A, B) = " << ::min(doubleA, doubleB) << "\n";
	std::cout << "max(A, B) = " << ::max(doubleA, doubleB) << "\n";
	std::cout << "min(A, C) = " << ::min(doubleA, doubleC) << "\n";
	std::cout << "max(A, C) = " << ::max(doubleA, doubleC) << "\n\n";

	charA = 'z';
	charB = 'a';
	char charC = 'z';

	std::cout << "charA = " << charA << "\n";
	std::cout << "charB = " << charB << "\n";
	std::cout << "charC = " << charC << "\n";
	std::cout << "min(A, B) = " << ::min(charA, charB) << "\n";
	std::cout << "max(A, B) = " << ::max(charA, charB) << "\n";
	std::cout << "min(A, C) = " << ::min(charA, charC) << "\n";
	std::cout << "max(A, C) = " << ::max(charA, charC) << "\n\n";

	stringA = "zebra";
	stringB = "apple";
	std::string stringC = "zebra";

	std::cout << "stringA = " << stringA << "\n";
	std::cout << "stringB = " << stringB << "\n";
	std::cout << "stringC = " << stringC << "\n";
	std::cout << "min(A, B) = " << ::min(stringA, stringB) << "\n";
	std::cout << "max(A, B) = " << ::max(stringA, stringB) << "\n";
	std::cout << "min(A, C) = " << ::min(stringA, stringC) << "\n";
	std::cout << "max(A, C) = " << ::max(stringA, stringC) << "\n";

	// SUBJECT PDF TESTS
	std::cout << "\n-------- SUBJECT PDF TESTS --------\n\n";

	int a = 2;
	int b = 3;
	::swap( a, b );
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
	std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
	std::string c = "chaine1";
	std::string d = "chaine2";
	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
	std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
	std::cout << "\n-----------------------------------\n\n";

	return 0;
}