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

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll t;
	cin >> t;
	rep(i,0,t){
		vector<ll> v;
		ll n, quant = 0;
		cin >> n;
		rep(j, 1, n+1){
			ll number;
			cin >> number;
			v.pb(number);
			ll size = v.size();
			for(int i = 1; i < size; i++){
				if(j - i == v[j - 1] - v[i - 1]){
					quant++;
				}
			}
		}
		cout << quant << endl;
	}

	return 0;
}
