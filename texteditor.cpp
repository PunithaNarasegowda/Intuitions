#include <cctype>
#include <string>
#include <iostream>
using namespace std;

int result(string text) {
    int x = 0;
    while (x < text.size() && text[x] == ' ') x++;  // skip leading spaces
    if (x == text.size()) return 0; // string is all spaces

    char first = tolower(text[x]);
    int solution = 0;

    for (int i = x+1; i < text.size(); i++) {
        if (i+1 < text.size() && text[i+1] == ' ') {
            if (tolower(text[i]) == first) {
                solution++;
            }
            int j = i+2;
            while (j < text.size() && text[j] == ' ') j++;
            if (j < text.size()) {
                first = tolower(text[j]);
            }
        }
    }

    if (!text.empty() && text.back() != ' ' && tolower(text.back()) == first) {
        solution++;
    }

    return solution;
}

int main() {
    cout << "Enter a text" << endl;
    string text;
    getline(cin, text);
    cout << result(text) << endl;
}
