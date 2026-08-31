#include <bits/stdc++.h>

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

const ll mod = 1000000007LL;

mt19937 rng(random_device{}());

ll solve(ll x, vector<ll> &vals, vector<ll> &hasVals){
	ll n = 0;
	for(ll i = 1; i <= 6; i++){
		if(x - i >= 0){
			if(hasVals[x-i] == 1){
				n = (n + vals[x-i]) % mod;
			}else{
				vals[x - i] = solve(x - i, vals, hasVals);
				hasVals[x - i] = 1;
				n = (n + vals[x - i]) % mod;
			}
		}
	}
	return n;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	ll n;
	cin >> n;
	vector<ll> vals(n + 1);
	vector<ll> hasVals(n + 1, 0);
	hasVals[0] = 1;
	vals[0] = 1;

	ll ans = solve(n, vals, hasVals);
	ll ansMod = ans % mod;

	cout << ansMod << endl;

	return 0;
}
