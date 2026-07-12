#include <iostream>
#include <vector>
#include <string>
#include <cctype> // for tolower

using namespace std;

// Function to transform odd-length string
string shiftString(const string &s) {
    string result = s;
    for (char &c : result) {
        if (c >= 'a' && c <= 'z') {
            c = (c == 'z') ? 'a' : c + 1; // wrap for lowercase
        } else if (c >= 'A' && c <= 'Z') {
            c = (c == 'Z') ? 'A' : c + 1; // wrap for uppercase
        }
    }
    return result;
}

// Function to process strings
vector<string> processStrings(vector<string> &arr) {
    vector<string> result;
    for (string s : arr) {
        if (s.length() % 2 == 0) {
            // Even length → convert to lowercase
            for (char &c : s) {
                c = tolower(c);
            }
            result.push_back(s);
        } else {
            // Odd length → shift characters
            result.push_back(shiftString(s));
        }
    }
    return result;
}

int main() {
    vector<string> arr = {"Hello", "WORLD", "abc", "Code", "zz"};

    cout << "Original strings:\n";
    for (auto &s : arr) cout << s << " ";
    cout << "\n";

    vector<string> transformed = processStrings(arr);
    char c='a';

c=c+1;
cout<<c;
    cout << "Transformed strings:\n";
    for (auto &s : transformed) cout << s << " ";
    cout << "\n";

    return 0;
}
