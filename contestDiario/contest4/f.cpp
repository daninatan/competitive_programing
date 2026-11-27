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

	ll h, w;
	cin >> h >> w;

	vector<vector<char>> v(h, vector<char>(w));

	for(ll i = 0; i < h; i++){
		for(ll j = 0; j < w; j++){
			cin >> v[i][j];
		}
	}

	vector<vector<ll>> dp(h, vector<ll>(w, 0));

	if(v[0][0] == '#'){
		cout << 0 << endl;
		return 0;
	}


	for(ll i = 0; i < h; i++){
		for(ll j = 0; j < w; j++){
			if(i == 0 && j == 0){
				dp[0][0] = 1;
			}else{
				if(v[i][j] == '#'){
					dp[i][j] = 0;
				}else{
					if(j - 1 >= 0){
						dp[i][j] = (dp[i][j] + dp[i][j - 1]) % 1000000007;
					}
					if(i - 1 >= 0){
						dp[i][j] = (dp[i][j] + dp[i - 1][j]) % 1000000007;
					}
				}	
			}

		}
	}

	cout << dp[h - 1][w - 1] << endl;

	return 0;
}
