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

mt19937 rng(random_device{}());

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n;
	cin >> n;

	ll min = 0;
	ll val = 0;

	for(ll i = 0; i < n; i++){
		ll op;
		cin >> op;
		if(val + op < 0){
			min += abs(val + op);
			val = 0;
		}else{
			val = val + op;
		}
	}

	cout << min << endl;

	return 0;
}
