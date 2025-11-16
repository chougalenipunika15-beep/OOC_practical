#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream fout("sample.txt", ios::app); // Open file in append mode
    string line;

    cout << "Enter lines to save to file (type -1 to stop):" << endl;
    while (true) {
        getline(cin, line);
        if (line == "-1") {
            break;
        }
        fout << line << endl;
    }
    fout.close(); // Close after writing

    ifstream fin("sample.txt",ios::in); // Open file for reading
    cout << "\nContents of sample.txt:" << endl;
    while (getline(fin, line)) {
        cout << line << endl;
    }
    fin.close(); // Close after reading

    return 0;
}