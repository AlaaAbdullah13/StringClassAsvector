#include "String.h"
#include <cstring> // for strlen

// ===== Constructors =====
String::String() : arr(nullptr), size(0), capacity(10) {
    arr = new char[capacity];
}

String::String(const char* str) {
    size = strlen(str);
    capacity = size * 2;
    arr = new char[capacity];
    for(int i = 0; i < size; i++) {
        arr[i] = str[i];
    }
}

String::String(const String& s) : size(s.size), capacity(s.capacity) {
    arr = new char[capacity];
    for(int i = 0; i < size; i++) {
        arr[i] = s.arr[i];
    }
}

// ===== Destructor =====
String::~String() {
    delete[] arr;
}

// ===== Assignment Operator =====
String& String::operator=(const String& s) {
    if(this != &s) {
        delete[] arr;
        size = s.size;
        capacity = s.capacity;
        arr = new char[capacity];
        for(int i = 0; i < size; i++) {
            arr[i] = s.arr[i];
        }
    }
    return *this;
}

// ===== Access =====
char& String::operator[](int index) {
    return arr[index]; // لا يوجد check للبساطة
}

const char& String::operator[](int index) const {
    return arr[index];
}

// ===== Resize =====
void String::resize(int newCapacity) {
    char* newArr = new char[newCapacity];
    for(int i = 0; i < size; i++) {
        newArr[i] = arr[i];
    }
    delete[] arr;
    arr = newArr;
    capacity = newCapacity;
}

// ===== Append =====
void String::append(const String& s) {
    if(size + s.size > capacity) {
        resize((size + s.size) * 2);
    }
    for(int i = 0; i < s.size; i++) {
        arr[size + i] = s.arr[i];
    }
    size += s.size;
}

String& String::operator+=(const String& s) {
    append(s);
    return *this;
}

// ===== Size =====
int String::length() const {
    return size;
}

int String::getCapacity() const {
    return capacity;
}

// ===== Print =====
void String::print() const {
    for(int i = 0; i < size; i++) {
        cout << arr[i];
    }
    cout << endl;
}

// ===== Friend << =====
ostream& operator<<(ostream& os, const String& s) {
    for(int i = 0; i < s.size; i++) {
        os << s.arr[i];
    }
    return os;
}
