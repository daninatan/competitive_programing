#include <bits/stdc++.h>
#include <cstdlib>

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
	while(n > 0){
		ll x, y, value;
		cin >> x >> y;

		ll ring = max(x, y);
		ll ring_value = (ring * ring) - (ring - 1);

		if(ring % 2 == 0){
			value = ring_value + x - y;
		}else{
			value = ring_value + y - x;
		}

		cout << value << "\n";

		n--;
	}

	return 0;
}
