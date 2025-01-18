#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n, k, r, c;
    cin >> n >> k >> r >> c;
    r--; c--; // Сдвигаем индексы на 0

    vector<vector<char>> grid(n, vector<char>(n, '.'));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if ((i + j) % k == (r + c) % k) {
                grid[i][j] = 'X';
            }
        }
    }

    grid[r][c] = 'X';

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << grid[i][j];
        }
        cout << endl;
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
