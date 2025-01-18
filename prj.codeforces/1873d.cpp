#include <iostream>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    int res = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'B') {
            res++;
            i += k - 1;
        }
    }

    cout << res << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt; 
    cin >> tt;
    while (tt--) solve();
}
