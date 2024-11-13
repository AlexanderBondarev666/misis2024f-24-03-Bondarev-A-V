#include <iostream>

int main () {
    int l=0;
    std::cin>>l;
    int n = l/5;
    if (l%5!=0) {
        n+=1;
    }
    std::cout<<n;
}
