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

constexpr ll mod = 1000000007;

mt19937 rng(random_device{}());

ll solve(ll x, vector<ll> &coins, vector<ll> &hasSolve, vector<ll> &solved){
	if(x < 0) return 0;
	if(x == 0) return 1;
	if(hasSolve[x] == 1) return solved[x];
	ll n = 0;
	for(auto c : coins){
		n = (n + solve(x - c, coins, hasSolve, solved)) % mod;
	}
	hasSolve[x] = 1;
	solved[x] = n;
	return n;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n, x;
	cin >> n >> x;
	vector<ll> coins(n);
	vector<ll> hasSolve(x + 1, 0);
	vector<ll> solved(x + 1);

	for(ll i = 0; i < n; i++){
		cin >> coins[i];
	}

	solved[0] = 1;

	cout << solve(x, coins, hasSolve, solved) << endl;

	return 0;
}
