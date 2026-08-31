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

constexpr ll mod = 1000000007;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n;
	cin >> n;
	vector<vector<char>> v(n, vector<char>(n, 0));
	vector<vector<ll>> dp(n, vector<ll>(n, 0));

	for(ll i = 0; i < n; i++){
		for(ll j = 0; j < n; j++){
			cin >> v[i][j];
		}
	}

	for(ll i = 0; i < n; i++){
		if(v[i][0] != '*'){
			dp[i][0] = 1;
		}else{
			break;
		}
	}

	for(ll j = 0; j < n; j++){
		if(v[0][j] != '*'){
			dp[0][j] = 1;
		}else{
			break;
		}
	}

	for(ll i = 1; i < n; i++){
		for(ll j = 1; j < n; j++){
			if(v[i][j] != '*'){
				dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
				dp[i][j] = dp[i][j] % mod;
			}else{
				dp[i][j] = 0;
			}
		}
	}

	cout << dp[n - 1][n - 1] << endl;

	return 0;
}
