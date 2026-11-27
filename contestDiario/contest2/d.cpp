#include <bits/stdc++.h>
#include <unordered_map>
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

	int n, s;
	cin >> n >> s;

	unordered_map<ll, ll> moedas;
	
	for(int i = 0; i < n; i++){
		ll v, b;
		cin >> v >> b;
		moedas[v] = b;
	}

	vector<ll> dp (s + 1);
	vector<bool> hasSolution (s + 1);
	hasSolution[0] = true;
	dp[0] = 0;

	for(int i = s; i >= 0; i--){
		dp[i] = moedas[i];
		for(auto c : moedas){
			if(c.first < i){
				if(i - c.first == c.first){
					dp[i] += dp[i - c.first] - 1;
				}else{
					dp[i] += dp[i - c.first];
				}
			}		
		}
	}


	for(int i = 0; i <= s; i++){
		cout << i << " " << dp[i] << endl;
	}

	return 0;
}
