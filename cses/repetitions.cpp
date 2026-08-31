#include <iostream>
#include <string>

int main(){

    long max = 1;
    long current = 1;
    char last = '\0';
    std::string s = "";
    std::cin >> s;
    
    for(long unsigned int i = 0; i < s.length(); i++){
        if(s[i] == last){
            current++;
        }else{
            if(current > max){
                max = current;
            }
            current = 1;
        }
        last = s[i];
    }

    if(current > max){
        max = current;
    }

    std::cout << max;
}