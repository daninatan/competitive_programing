#include <bits/stdc++.h>
#include <cmath>
#include <string>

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


ll check_quant(ll number){
	string s = to_string(number);
	string newString = "";
	ll size = s.size();
	rep(i,0,size){
		newString += s[0];
	}

	if(number >= (stoi(newString))){
		ll quant = floor(double(number) / pow(10, size - 1));
		return (size - 1) * 9 + quant;
	}else {
		ll quant = floor(double(number) / pow(10, size - 1)) - 1;
		return (size - 1) * 9 + quant;
	}	
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n;
	cin >> n;
	
	rep(i,0,n){
		ll number;
		cin >> number;
		ll quant = check_quant(number);
		cout << quant << endl;	
	}

	return 0;
}
