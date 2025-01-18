#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

void solve() {
    int n, k;
    cin >> n;
    string arr;
    cin >> arr;
    cin >> k;

    vector<bool> special(26, false);
    for (int i = 0; i < k; i++) {
        char c;
        cin >> c;
        special[c - 'a'] = true;
    }

    int idx = -1;
    for (int i = 0; i < n; i++) {
        if (special[arr[i] - 'a']) {
            idx = i;
        }
    }

    int maxLength = 0;
    for (int i = idx - 1; i >= 0; i--) {
        int j = i;
        while (j > 0 && !special[arr[j] - 'a']) {
            j--;
        }
        maxLength = max(maxLength, i + 1 - j);
        i = j;
    }

    cout << maxLength << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
