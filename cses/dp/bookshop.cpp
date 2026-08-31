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

	ll n, x;
	cin >> n >> x;

	vector<ll> prices;
	vector<ll> pages;

	for(int i = 0; i < n; i++){
		int price;
		cin >> price;
		prices.pb(price);
	}
	
	for(int i = 0; i < n; i++){
		int page;
		cin >> page;
		pages.pb(page);
	}

	//maximo de paginas que eu consigo gastando x
	vector<ll> dp(x+1, 0);

	for(int j = 0; j < n; j++){
		for(int i = x; i >= 0; i--){
			if(i - prices[j] >= 0){
				dp[i] = max(dp[i], dp[i - prices[j]] + pages[j]);
				//cout << i << " " << dp[i] << endl;
			}
		}
	}

	cout << dp[x] << endl;

	return 0;
}
