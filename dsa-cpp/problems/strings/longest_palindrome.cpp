#include <bits/stdc++.h>
using namespace std;

string longest_palindrome(const string& s) {
    if (s.empty()) return "";
    int start = 0, max_len = 1;

    auto expand = [&](int l, int r) {
        while (l >= 0 && r < (int)s.size() && s[l] == s[r]) {
            --l;
            ++r;
        }
        int len = r - l - 1;
        if (len > max_len) {
            max_len = len;
            start = l + 1;
        }
    };

    for (int i = 0; i < (int)s.size(); ++i) {
        expand(i, i);
        expand(i, i + 1);
    }

    return s.substr(start, max_len);
}

int main() {
    string s = "babad";
    cout << longest_palindrome(s) << "\n";
    return 0;
}
