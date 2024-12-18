#include <iostream>
#define ll long long

int main()
{
    ll a = 0;
    std::cin >> a;
    
    while (true)
    {
        a++;
        if (
        a%10 != a/10%10 &&
        a%10 != a/100%10 &&
        a%10 != a/1000%10 &&
        
        a/10%10 != a/100%10 &&
        a/10%10 != a/1000%10 &&
        
        a/100%10 != a/1000%10
        )
        {
            std::cout<<a;
            break;
        }
    }
    
    return 0;
}
