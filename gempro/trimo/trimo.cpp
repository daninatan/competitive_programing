#include <iostream>
#include <string>

int main(){

    std::string s = "";
    int n;
    std::cin >> n;
    std::cin >> s;

    while(s[0] == 'o'){
        s.erase(0, 1);
    }

    std::cout << s;
}