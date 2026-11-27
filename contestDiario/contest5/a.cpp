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

mt19937 rng(random_device{}());

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n;
	cin >> n;

	vector<ll> v(n + 1);

	for(ll i = 1; i <= n; i++){
		cin >> v[i];
	}

	if(n == 1){
		cout << 0 << endl;
		return 0;
	}

	vector<ll> dp(n + 1);
	dp[1] = 0;
	dp[2] = v[2];

	for(int i = 3; i <= n; i++){
		//cout << v[i] << " " << dp[i-1] << " " << dp[i - 2] << endl;
		dp[i] = v[i] + min(dp[i - 1], dp[i - 2]);
	}

	cout << dp[n] << endl;

	return 0;
}
