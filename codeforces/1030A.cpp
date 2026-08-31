#include <iostream>

using namespace std;

int main(){

    int n = 0;
    cin >> n;
    int isHard = 0;
    int response;
    for(int i = 0; i < n; i++){
        cin >> response;
        if(response == 1){
            isHard = 1;
        }
    }

    if(isHard){
        cout << "HARD";
    }else{
        cout << "EASY";
    }

}