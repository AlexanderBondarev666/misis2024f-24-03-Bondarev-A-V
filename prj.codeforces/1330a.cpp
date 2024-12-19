#include <iostream>
#include <vector>
#include <set>

using namespace std;

int main() {
    int t;
    cin >> t; 

    while (t--) {
        int n, x;
        cin >> n >> x; 
        vector<int> a(n);
        
        set<int> occupied_places; 

        
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            occupied_places.insert(a[i]);
        }

        int current_place = 1; // Начальное место
        while (true) {
            if (occupied_places.find(current_place) != occupied_places.end()) {
                
                current_place++;
            } else if (x > 0) {
                
                x--;
                current_place++;
            } else {
                
                break;
            }
        }

       
        cout << current_place - 1 << endl; // return last successful place - 1
    }

    return 0;
}
