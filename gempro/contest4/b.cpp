#include <bits/stdc++.h>
#include <cmath>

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
	for(int i = 0; i < n; i++){
		ll number;
		cin >> number;
		long double result = ld(sqrt(number));
		ll min_int = floor(result);
		cout << min_int << "\n";
	}

	return 0;
}
