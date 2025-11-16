#include <iostream>
#include <vector>
#include <list>
#include <map>
using namespace std;

// Template function to find maximum of two values
template <typename T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    // Demonstrate template function
    cout << "Max of 10 and 20: " << findMax(10, 20) << endl;
    cout << "Max of 3.14 and 2.71: " << findMax(3.14, 2.71) << endl;
    cout << "Max of 'A' and 'Z': " << findMax('A', 'Z') << endl;

    // Vector demonstration
    vector<int> vec = {1, 2, 3, 4, 5};
    cout << "\nVector elements: ";
    for (int val : vec) {
        cout << val << " ";
    }
    vec.push_back(6);
    cout << "\nAfter push_back(6): ";
    for (int val : vec) {
        cout << val << " ";
    }

    // List demonstration
    list<string> fruits = {"Apple", "Banana", "Cherry"};
    cout << "\n\nList elements: ";
    for (const string& fruit : fruits) {
        cout << fruit << " ";
    }
    fruits.push_front("Mango");
    fruits.push_back("Orange");
    cout << "\nAfter push_front and push_back: ";
    for (const string& fruit : fruits) {
        cout << fruit << " ";
    }

    // Map demonstration
    map<string, int> ageMap;
    ageMap["Alice"] = 25;
    ageMap["Bob"] = 30;
    ageMap["Charlie"] = 28;

    cout << "\n\nMap contents:\n";
    for (const auto& pair : ageMap) {
        cout << pair.first << " is " << pair.second << " years old.\n";
    }

    return 0;
}