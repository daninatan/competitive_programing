#include <iostream>

using namespace std;

int main(){
    int n = 0; 
    cin >> n;

    int numRooms = 0;

    for(int i = 0; i < n; i++){
        int p, q;
        cin >> p >> q;
        if(q - p >= 2){
            numRooms++;
        }
    }
    cout << numRooms;
}