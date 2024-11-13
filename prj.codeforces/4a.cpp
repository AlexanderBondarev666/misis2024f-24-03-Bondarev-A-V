#include <iostream>

int main() {
    int m = 0;
    std::cin>> m;
    if (0==m%2 && 2<m) {
        std::cout<< "YES";
    } else {
        std::cout << "NO";
    }
}
