#include <iostream>
#include "String.h"
using namespace std;

int main() {
    String s1("ali");
    String s2("helo");

    cout << "s1: " << s1 << endl;
    cout << "s2: " << s2 << endl;

    s1 += s2;  
    cout << "s1 after += s2: " << s1 << endl;

    cout << "Length of s1: " << s1.length() << endl;

    // Access and modify
    s1[0] = 'A';
    cout << "s1 after modifying first character: " << s1 << endl;

    // Deep copy
    String s3 = s1;
    s3[1] = 'B';
    cout << "s1: " << s1 << " | s3: " << s3 << endl;

    return 0;
}
