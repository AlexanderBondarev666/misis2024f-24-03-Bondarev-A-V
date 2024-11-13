#include <iostream>
#include <cmath>
using namespace std;

int main () {
    int t;
    cin >> t;
    while (t--) {
        double a,b,c;
        cin >> a>> b >> c;
        double target = (a+b) / 2.0;
        double excess;
        if (a > target) {
            excess = a - target;
        }
        else {
            excess = b - target;
        }
        int moves = static_cast<int>(ceil(excess / c));
        cout << moves << endl;
        }
        
    

    return 0;
}
