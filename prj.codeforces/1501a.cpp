#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n), b(n), tm(n);

    for (int i = 0; i < n; i++) cin >> a[i] >> b[i];
    for (int i = 0; i < n; i++) cin >> tm[i];

    int dep_prev = 0; 
    int arrival_time = 0; 

    for (int i = 0; i < n; i++) {
        arrival_time = dep_prev + (a[i] - (i > 0 ? b[i - 1] : 0)) + tm[i];
      
        if (i < n - 1) {
            int wait_time = (b[i] - a[i] + 1) / 2;
            dep_prev = max(b[i], arrival_time + wait_time);
        }
    }

    cout << arrival_time << '\n';
}

int main() {
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
