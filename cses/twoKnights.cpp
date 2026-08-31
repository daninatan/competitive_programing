#include <bits/stdc++.h>
#include <vector>

using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;

#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define all(x) begin (x), end(x)
#define sz(x) (int) (x).size()
#define rep(i,a,b) for (int i = (a); i < (b); i++)

mt19937 rng(random_device{}());

bool check_attack(int a1, int b1, int a2, int b2){
	
	if(abs(a1 - a2) == 2 && abs(b1 - b2) == 1 || (abs(a1 - a2) == 1 && abs(b1 - b2) == 2)){
				
		return true;
	}else{
		return false;
	}
}

int check_next(int a, int b, int n){
	int ways = 0;
	int i = a, j = b;

	if(j + 1 <= n){
		j = j + 1;
	}else{
		if(i + 1 <= n){
			j = 1;
			i = i + 1;
		}
	}
	while(i <= n && j <= n){
		if(!check_attack(a, b, i, j)){
			ways++;
		}

		if(j < n){
			j++;
		}else{
			j = 1;
			i++;
		}
	}
	return ways;
}

int check_ways(int n){
	int ways = 0;
	rep(a1, 1, n+1){
		rep(b1, 1, n+1){
			if(!(a1 == n && b1 == n)){
				ways += check_next(a1, b1, n);	
			}
		}
	}
	return ways;
}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n;
	cin >> n;

	rep(i, 1, n+1){
		int ways = check_ways(i);
		cout << ways << endl;
	}


	return 0;
}
