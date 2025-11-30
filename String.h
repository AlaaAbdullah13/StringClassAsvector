#ifndef STRING_H
#define STRING_H

#include <iostream>
using namespace std;

class String {
private:
    char* arr;      
    int size;        
    int capacity;    

    void resize(int newCapacity); 

public:
    // Constructors
    String();                  
    String(const char* str);      
    String(const String& s);      

    // Destructor
    ~String();

    // Assignment Operator
    String& operator=(const String& s);

    // Access
    char& operator[](int index);     
    const char& operator[](int index) const;

    // Append
    void append(const String& s);
    String& operator+=(const String& s);

    // Size
    int length() const;
    int getCapacity() const;

    // Print
    void print() const;

    // Friend for <<
    friend ostream& operator<<(ostream& os, const String& s);
};

#endif
