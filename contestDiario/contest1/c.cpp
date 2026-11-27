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

bool check(vector<ll> pesos, ll p, ll d){
	ll grupos = 1;
	ll soma = 0;

	for(auto peso : pesos){
		if(peso > p) return false;
		if(soma + peso > p){
			grupos++;
			soma = peso;
		}else{
			soma += peso;
		}
	}

	if(grupos <= d){
		return true;
	}else{
		return false;
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n, d;
	cin >> n >> d;

	vector<ll> pesos;
	ll max = 0;

	for(int i = 0; i < n; i++){
		ll peso;
		cin >> peso;
		max += peso;
		pesos.pb(peso);
	}

	ll l = 0, r = max;
	while(r - l > 1){
		ll m = l + (r - l)/2;
		if(check(pesos, m, d)){
			r = m;
		}else{
			l = m;
		}
	}
	
	cout << r << endl;

	return 0;
}
