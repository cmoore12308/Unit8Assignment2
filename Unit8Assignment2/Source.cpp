// Christopher Moore
// CIS 1202.800
// March 15, 2026
// Unit 8 Assignment 2A - try-catch assignment practice

#include <iostream>
#include <cctype>

using namespace std;

class invalidCharacterException {};
class invalidRangeException {};
char character(char start, int offset); // function prototype and invalidCharacter/RangeException classes that can later be thrown

int main()
{
	char start;
	int offset;

	cout << "Starting value? (Character) ";
	cin >> start;
	cout << "Offset? (Integer) ";
	cin >> offset; // gathers user input on starting value and offset

	try
	{
		char describedLetter = character(start, offset);
		cout << "Described letter: " << describedLetter << endl; // tries to call the function that will return the described letter by passing start and offset as parameters, and then displays the returned letter if successful
	}
	catch (invalidCharacterException)
	{
		cout << "Invalid character exception" << endl; // catches the thrown invalidCharacterException should this be thrown, and displays this to the user
	}
	catch (invalidRangeException)
	{
		cout << "Invalid range exception" << endl; // catches the thrown invalidRangeException should this be thrown, and displys this to the user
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

