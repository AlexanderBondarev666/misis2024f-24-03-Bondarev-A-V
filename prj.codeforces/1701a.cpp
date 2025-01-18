#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t; 
    while (t--) {
        vector<vector<int>> a(2, vector<int>(2));
        int cnt = 0;

        for (int i = 0; i < 2; ++i) {
            for (int j = 0; j < 2; ++j) {
                cin >> a[i][j];
                cnt += a[i][j];
            }
        }

        if (cnt == 0) {
            cout << 0 << endl;
        } else if (cnt == 4) {
            cout << 2 << endl;
        } else {
            cout << 1 << endl;
        }
    }
    return 0;
}
