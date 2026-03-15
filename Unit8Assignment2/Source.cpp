// Christopher Moore
// CIS 1202.800
// March 15, 2026

#include <iostream>
#include <cctype>

using namespace std;

class invalidCharacterReception {};
class invalidRangeException {};
char character(char start, int offset);

int main()
{

	return 0;
}

char character(char start, int offset)
{
	if (!isalpha(start)) // tests that start is a letter
	{
		throw invalidCharacterReception ();
	}

	char target = start + offset; // letter described by the start and offset

	if (islower(start) ) // tests the lower case version
	{
		if (target<'a' || target>'z')
		throw invalidRangeException();
	}
	if (isupper(start)) // tests the upper case version
	{
		if (target < 'A' || target>'Z')
			throw invalidRangeException();
	}
	return target; // returns the letter described by the start and offset should the parameters be acceptable
}

