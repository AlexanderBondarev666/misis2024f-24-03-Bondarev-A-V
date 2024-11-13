#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    string filename;
    cin >> n;
    cin >> filename;
    int count = 0;
    int xCount = 0;
    for (char c : filename) { 
        if (c== 'x') {
            xCount++;
            if (xCount > 2) { 
                count++;
                
        }
    
} else {
    xCount = 0;
}
    }
    cout << count << endl;
    

    return 0;
}
