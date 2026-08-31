#include <algorithm>
#include <iostream>
#include <vector>

#define ll long long

int max_recursive(std::vector<ll> V, int i, int signal, double state, int times);

long long max_number(std::vector<ll> V){

    int times1 = max_recursive(V, 0, 1, 0.5, 0);
    int times2 = max_recursive(V, 0, -1, 0.5, 0);

    return std::max(times1, times2);
    return 0;
}

int max_recursive(std::vector<ll> V, int i, int signal, double state, int times){
    double new_state = state + signal * V.at(i);
    if(state > 0 && new_state < 0){
        times++;
    }else if(state < 0 && new_state > 0){
        times++;
    }

    if(i < V.size() - 1){
        int times1 = max_recursive(V, i + 1, 1, new_state, times);
        int times2 = max_recursive(V, i + 1, -1, new_state, times);
        
        if(times1 > times2){
            return times1;
        }else{
            return times2;
        }
    }else{
        return times;
    }
    
}


int main(){
    ll n, n_read;
    std::cin >> n;
    std::vector<ll> V;
    
    for(int i = 0; i < n; i++){
       std::cin >> n_read;
        V.push_back(n_read);
    }

    int times = max_number(V);

    std::cout << times << "\n";

    return 0;
}