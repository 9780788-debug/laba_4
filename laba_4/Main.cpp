#include <iostream>
#include "StringLib.h"

int main() {
	string input;
	cout << "Enter a string: ";
	getline(cin, input);

	AlphaString myStr(input);
	cout << "Original string: " << myStr.getValue() << endl;
	cout << "Length: " << myStr.getLength() << endl;

	myStr.shiftRight();
	cout << "After shifting right: " << myStr.getValue() << endl;
	cout << "Length after shift: " << myStr.getLength() << endl;

	return 0;
}