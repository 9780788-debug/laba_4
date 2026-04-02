#include "StringLib.h"
using namespace std;
BaseString::BaseString() : value("") {}
BaseString::BaseString(const string& val) : value(val) {}
BaseString::BaseString(const BaseString& other) : value(other.value) {}

string BaseString::getValue() const {
	return value;
}
int BaseString::getLength() const {
	return value.length();
}

AlphaString::AlphaString() : BaseString() {}
AlphaString::AlphaString(const string& val) : BaseString(val) {}

void AlphaString::shiftRight() {
	if (value.length() > 1) {
		char lastChar = value.back();
		value.pop_back();
		value.insert(0, 1, lastChar);
	}
}
