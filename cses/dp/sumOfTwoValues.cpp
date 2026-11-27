#include <bits/stdc++.h>
#include <map>
#include <unordered_map>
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

	ll n, target;
	cin >> n >> target;

	set<ll> vals;
	map<ll, vector<ll>> pos;

	for(int i = 0; i < n; i++){
		ll val;
		cin >> val;
		vals.insert(val);
		pos[val].pb(i + 1);
	}

	for(auto c : vals){
		if(target - c != 0 && vals.find(target - c) != vals.end()){
			if(target - c == c){
				if(pos[target - c].size() > 1){
					cout << min(pos[target - c][0], pos[target - c][1]) << " " << max(pos[target - c][0], pos[target - c][1]) << endl;
					return 0;
				}
			}else{
					cout << min(pos[c][0], pos[target - c][0]) << " " << max(pos[c][0], pos[target - c][0]) << endl;
					return 0;
			}	
		}
	}

	cout << "IMPOSSIBLE" << endl;

	return 0;
}
