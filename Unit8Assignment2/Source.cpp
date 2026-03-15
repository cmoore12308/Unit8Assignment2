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
	if (!isalpha(start))
	{
		throw invalidCharacterReception ();
	}

	char target = start + offset;

	if (islower(start) )
	{
		if (target<'a' || target>'z')
		throw invalidRangeException();
	}
	if (isupper(start))
	{
		if (target < 'A' || target>'Z')
			throw invalidRangeException();
	}
	return target;
}

