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

	int n = 10;
	vector<vector<ll>> set;

	for(int b = 0; b < (1<<n); b++){
		vector<ll> subset;
		for(int i = 0; i < n; i++){
			if(b& (1<<i)) subset.pb(i);
		}
		set.push_back(subset);
	}

	for(int i = 0; i < set.size(); i++){
		vector<ll> subset;
		subset = set[i];
		int size = subset.size();
		for(int j = 0; j < size; j++){
			cout << subset[j] << " ";
		}
		cout << "\n";
	}

	return 0;
}
