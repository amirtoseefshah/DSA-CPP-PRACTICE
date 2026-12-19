//--> Reverse Palindrome
#include <iostream>
using namespace std;

int main() {
    int n;
    int reverse = 0;

    cout << "Enter a number: ";
    cin >> n;

    int original = n; //--> Saving input out side

    while (n > 0) { //--> 3 Formulas are used
        int digit = n % 10; //--> For getting last digit
        reverse = reverse * 10 + digit; //--> Updating Out side reverse veriable
        n = n / 10; //--> For removing decimal
    }

    cout << "reversed: " << reverse << endl;

    if (reverse == original) {
        cout << original << " is a Palindrome number" << endl;
    } else {
        cout << original << " is not a Palindrome number" << endl;
    }

    return 0;
}
