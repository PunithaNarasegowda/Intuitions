#include <bits/stdc++.h>
using namespace std;

string reduceString(string s) {
    bool changed = true;

    while (changed) {
        changed = false;
        string result = "";
        int n = s.size();

        for (int i = 0; i < n;) {
            int j = i;
            // find block of same consecutive digits
            while (j < n && s[j] == s[i]) j++;

            int len = j - i;
            if (len > 1) {
                // consecutive block → replace with sum
                int digit = s[i] - '0';
                int sum = digit * len;
                result += to_string(sum);
                changed = true;
            } else {
                // single digit → just append
                result.push_back(s[i]);
            }

            i = j;
        }

        s = result; // update for next pass
    }

    return s;
}

int main() {
    string num = "66644319333";
    cout << reduceString(num) << endl;  // Output: 26328
    return 0;
}
