// Christopher Moore
// CIS 1202.800
// March 15, 2026

#include <iostream>
#include <cctype>

using namespace std;

class invalidCharacterException {};
class invalidRangeException {};
char character(char start, int offset);

int main()
{
	char start;
	int offset;

	cout << "Starting value? (Character) ";
	cin >> start;
	cout << "Offset? (Integer) ";
	cin >> offset;

	try
	{
		char describedLetter = character(start, offset);
		cout << "Described letter: " << describedLetter << endl;
	}
	catch (invalidCharacterException)
	{
		cout << "Invalid character exception" << endl;
	}
	catch (invalidRangeException)
	{
		cout << "Invalid range exception" << endl;
	}
	return 0;
}

char character(char start, int offset)
{
	if (!isalpha(start)) // tests that start is a letter
	{
		throw invalidCharacterException ();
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

