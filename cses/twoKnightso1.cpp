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

	ll n;
	cin >> n;

	rep(i, 1, n+1){
		ll tuple = (pow(i, 2) * (pow(i, 2) - 1)) / 2;
		ll blocks = 4 * (i - 1) * (i - 2);
		ll result = tuple - blocks;
		cout << result << "\n";
	}


	return 0;
}
