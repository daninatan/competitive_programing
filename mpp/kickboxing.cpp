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

	ll n, k;
	cin >> n >> k;

	vector<ll> dp(n+1, 0);
	dp[0] = 1;
	dp[k] = 0;

	for(int i = 1; i <= n; i++){ //numero de chutes consecutivos
		for(int j = 1; j <= n; j++){ //quantidade de chutes totais
			if(j - i >= 0 && i != k){
				dp[j] += dp[j - i];
				dp[j] = dp[j] % 998244353;
			}	
		}
	}

	cout << dp[n] << endl;

	return 0;
}
