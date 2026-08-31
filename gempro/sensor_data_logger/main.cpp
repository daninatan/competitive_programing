#include <cstdlib>
#include <iostream>
#include <cmath>

int main(){
    int T, X, lastRead, n;
    std::cin >> T >> X;

    std::cin >> n;
    std::cout << 0 << " " << n << "\n";
    lastRead = n;

    for(int i = 1; i <= T; i++){
        std::cin >> n;
        if(abs(n - lastRead) >= X){
            std::cout << i << " " << n << "\n";
            lastRead = n;
        } 
    }
}