#include <iostream>
#include <vector>

int main(){
    long n;
    std::cin >> n;

    if((n*(n+1)/2) % 2 != 0){
        std::cout << "NO\n";
    }else{
        std::cout << "YES\n";
        long result = n * (n + 1) / 4;
        long number = n;
        std::vector<long> v1;
        std::vector<long> v2;
        while(result > number){
            result = result - number;
            v1.push_back(number);
            number--;
        }
        if(result > 0){
            v1.push_back(result);
        }

        for(int i = 1; i <= number; i++){
            if(i != result){
                v2.push_back(i);
            }
        }

        std::cout << v1.size() << "\n";
        for(int i = 0; i < v1.size(); i++){
            std::cout << v1.at(i) << " ";
        }
        std::cout << "\n" << v2.size() << "\n";
        for(int i = 0; i < v2.size(); i++){
            std::cout << v2.at(i) << " ";
        }
        std::cout << "\n";
    }
}