#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int &x : a) cin >> x;

        sort(a.begin(), a.end());

        if (count(a.begin(), a.end(), 0) > 0) {
            cout << n - count(a.begin(), a.end(), 0) << '\n';
        } else if (adjacent_find(a.begin(), a.end()) != a.end()) {
            cout << n << '\n';
        } else {
            cout << n + 1 << '\n';
        }
    }
    return 0;
}
