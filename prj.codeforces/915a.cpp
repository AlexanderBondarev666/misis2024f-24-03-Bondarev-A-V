#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    
    int max_divisor = 0;
    
    for (int i = 0; i < n; ++i) {
        if (k % a[i] == 0) {  
            max_divisor = max(max_divisor, a[i]);
        }
    }
    
    cout << k / max_divisor << endl;
    
    return 0;
}
