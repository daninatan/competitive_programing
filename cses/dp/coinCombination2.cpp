#include <bits/stdc++.h>
#include <climits>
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

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n, x;
	cin >> n >> x;
	vector<ll> coins(n);
	vector<ll> dp(x + 1);

	for(ll i = 0; i < n; i++){
		cin >> coins[i];
	}

	sort(coins.begin(), coins.end());

	dp[0] = 1;

	for(auto c : coins){
		for(ll i = 1; i <= x; i++){
			if(i - c >= 0){	
				dp[i] += dp[i - c];
				dp[i] = dp[i] % mod;
			}
		}
	}

	cout << dp[x] << endl;

	return 0;
}