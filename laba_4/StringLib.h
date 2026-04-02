#ifndef STRINGLIB_H
#define STRINGLIB_H

#include <string>

using namespace std;
    /*Базовий клас*/
class BaseString {
protected:
    string value; 

public:
    BaseString();                               
    BaseString(const string& val);         
    BaseString(const BaseString& other);        

    string getValue() const;

    int getLength() const;
};

    /*Похідний клас*/
class AlphaString : public BaseString {
public:
    AlphaString();
    AlphaString(const string& val);

    void shiftRight();
};

#endif