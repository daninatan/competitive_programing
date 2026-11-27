#include <bits/stdc++.h>
#include <unordered_set>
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

	ll n, m;
	cin >> n >> m;
	vector<ll> acc(n + 1);
	vector<ll> init(n + 1, 0);
	vector<ll> roundAcc(n + 1);
	unordered_set<ll> alterados;
	ll lastRound = 1;

	for(ll i = 0; i < m; i++){
		ll d, u, v, w;
		cin >> d >> u >> v >> w;

		if(lastRound != d){
			lastRound = d;
			for(auto c : alterados){
				acc[c] = roundAcc[c];
			}
			alterados.clear();
		}

		//cout << acc[u] << " " << w << endl;
		if(acc[u] < w){
			init[u] += (w - acc[u]);	
			roundAcc[u] += (w - acc[u]);
			acc[u] += (w - acc[u]);
		}

		alterados.insert(u);
		alterados.insert(v);
		roundAcc[v] += w;
		roundAcc[u] -= w;
		acc[u] -= w;
	}

	ll sum = 0;
	for(int i = 1; i <= n; i++){
		sum += init[i];
	}

	cout << sum << endl;

	return 0;
}
