// CStringFunctions.cpp - Anna Myers - 5 December 2026
// Description: C-string functions written without <ccstring>
#include <iostream>
using namespace std;

// Function Prototypes
int charcnt(char* ptr, char c);
int repeat(char* ptr);
void reverse(char* ptr);

int main(void) {
	char str[81];					// up to 80 char plus null
	char c = '\0';					// char to count

	// Ask for user input
	cout << "Enter a string: ";
	cin.getline(str, 81);
	cout << "Enter a character: ";
	cin.get(c);

	cout << "The character " << c << " appears " << charcnt(str, c) << " times in the string." << endl;
	cout << "There are " << repeat(str) << " repeated characters in the string." << endl;

	reverse(str);
	cout << "The reversed string is: " << str << endl;
	return 0;
}

// Returns how many times c occurs in the string.
int charcnt(char* ptr, char c) {
	int count = 0;
	while (*ptr != '\0') {
		if (*ptr == c)
			count++;
		ptr++;
	}
	return count;
}

// Returns the number of runs of a repeated (non-blank) character.
// A run of 5 s's counts once
int repeat(char* ptr) {
	int count = 0;
	while (*ptr != '\0') {
		if (*ptr != ' ' && *(ptr + 1) == *ptr) {
			count++;
			char run = *ptr;
			while (*ptr == run)		//skip while run
				ptr++;
		}
		else
			ptr++;
	}
	return count;
}

// Reverses the string in place.
void reverse(char* ptr) {
	char* end = ptr;
	while (*end != '\0')
		end++;
	if (end == ptr)					// empty string
		return;
	end--;							// last real character
	while (ptr < end) {
		char temp = *ptr;
		*ptr = *end;
		*end = temp;
		ptr++;
		end--;

	}
}