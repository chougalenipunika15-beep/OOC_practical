#include <iostream>
#include <exception>
using namespace std;

// Custom exception class
class MyException : public exception {
public:
    const char* what() const throw() {
        return "Attempted to divide by zero!\n";
    }
};

int main() {
    int x, y;
    cout << "Enter the two numbers: ";
    cin >> x >> y;

    try {
        if (y == 0) {
            throw MyException();
        } else {
            cout << "x / y = " << x / y << endl;
            cout << "x % y = " << x % y << endl;
        }
    } catch (exception& e) {
        cout << e.what();
    }

    return 0;
}