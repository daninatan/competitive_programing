#include <iostream>

int main(){
    long n = 0;
    std::cin >> n;
    
    long expected = (n * (n + 1)) / 2;
    long sum = 0;
    
    for(long i = 0; i < n - 1; i++){
        int number;
        std:: cin >> number;
        sum += number;
    }

    long missing = expected - sum;
    std::cout << missing;
}