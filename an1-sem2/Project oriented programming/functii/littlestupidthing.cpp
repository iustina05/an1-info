#include <iostream>
#include <fstream>

using namespace std;



int main () {
    string input;
    cout << "Enter a string: ";
    getline(cin, input);
    for (char c : input) {
        if (isalpha(c)) {
            int code = tolower(c) - 'a'+ 1 ;
            cout << code << " ";
        } else if (isspace(c)) {
            cout << "  ";
        } else if (ispunct(c)) {
            cout << c << " ";
        }
    }
    cout << endl;
    return 0;
}