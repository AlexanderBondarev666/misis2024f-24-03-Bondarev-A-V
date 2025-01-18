#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

void no() {
    cout << "-1" << endl;
}

void solve() {
    int a, b;
    cin >> a >> b;
    string s;
    cin >> s;

    for (int i = 0; i < s.size() / 2; i++) {
        if (s[i] != '?' && s[s.size() - i - 1] == '?') {
            s[s.size() - i - 1] = s[i];
        } else if (s[i] == '?' && s[s.size() - i - 1] != '?') {
            s[i] = s[s.size() - i - 1];
        } else if (s[i] != s[s.size() - i - 1] && s[i] != '?' && s[s.size() - i - 1] != '?') {
            no();
            return;
        }
    }

    a -= count(s.begin(), s.end(), '0');
    b -= count(s.begin(), s.end(), '1');
    
    if (a < 0 || b < 0 || a + b != count(s.begin(), s.end(), '?')) {
        no();
        return;
    }

    if (s.size() % 2 == 1 && s[s.size() / 2] == '?') {
        if (a % 2 == 1) {
            s[s.size() / 2] = '0';
            a--;
        } else {
            s[s.size() / 2] = '1';
            b--;
        }
    }

    for (int i = 0; i < s.size() / 2; i++) {
        if (s[i] == '?') {
            if (a > 1) {
                s[i] = s[s.size() - i - 1] = '0';
                a -= 2;
            } else {
                s[i] = s[s.size() - i - 1] = '1';
                b -= 2;
            }
        }
    }

    if (a != 0 || b != 0) {
        no();
    } else {
        cout << s << endl;
    }
}

int main() {
    int tests;
    cin >> tests;
    while (tests--) {
        solve();
    }
    return 0;
}
