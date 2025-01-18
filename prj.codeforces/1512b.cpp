#include <iostream>
#include <vector>
using namespace std;

#define forn(i, n) for (int i = 0; i < int(n); i++)

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<string> grid(n);
        vector<pair<int, int>> stars;

        forn(i, n) {
            cin >> grid[i];
            forn(j, n) {
                if (grid[i][j] == '*') {
                    stars.push_back({i, j});
                }
            }
        }

        auto [x1, y1] = stars[0];
        auto [x2, y2] = stars[1];

        if (x1 == x2) {
            int new_row = (x1 + 1) % n;
            grid[new_row][y1] = '*';
            grid[new_row][y2] = '*';
        } else if (y1 == y2) {
            int new_col = (y1 + 1) % n;
            grid[x1][new_col] = '*';
            grid[x2][new_col] = '*';
        } else {
            grid[x1][y2] = '*';
            grid[x2][y1] = '*';
        }

        forn(i, n) {
            cout << grid[i] << '\n';
        }
    }
    return 0;
}
