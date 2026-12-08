#include "String.h"

int main()
{
    String s1("Pakistan");
    String s2(" Lahore");

    cout << "First String: " << s1 << endl;
    cout << "Second String: " << s2 << endl;

    // Get length
    cout << "Length: " << s1.getlength() << endl;

    // Copy constructor
    String s3(s1);
    cout << "Copied String: " << s3 << endl;

    // Assignment operator
    String s4;
    s4 = s1;

    cout << "Assigned String: " << s4 << endl;

    // Concatenation
    s1 += s2;
    cout << "After Concatenation: " << s1 << endl;

    // Subscript operator
    cout << "Character at index 0: " << s1[0] << endl;

    // Comparison operators
    String a("Apple");
    String b("Banana");

    cout << "a < b: " << (a < b) << endl;
    cout << "a > b: " << (a > b) << endl;
    cout << "a == b: " << (a == b) << endl;

    // Input operator
    String s5;

    cout << "Enter a string: ";
    cin >> s5;

    cout << "You entered: " << s5 << endl;

    return 0;
}