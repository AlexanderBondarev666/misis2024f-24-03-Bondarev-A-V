#include <iostream>
#include <vector> 
using namespace std;
int main()
{
    int c;
    cin >> c;
    vector<int> a(c);
    
    for (int& elem : a)
    { 
    cin >> elem;
}
    vector<int> ans;
    for (int i=a.size()-1;i>=0;i--){
        bool already_exist = false;
        for (int n=0;n<ans.size();n++) {
            if (ans[n]==a[i]){ 
                already_exist = true;
            }
        }
        if (!already_exist ) {
            ans.push_back(a[i]);
        }
    }
    cout << ans.size() << endl;
    for (int i=ans.size()-1;i>=0;i--) {
        cout << ans[i] << " "; 
    
    }

    return 0;
}
