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

	int n, m, bi = 0, gi = 0, pairs = 0;
	vector<int> b;
	vector<int> g;

	cin >> n;

	rep(i,0,n){
		int skill;
		cin >> skill;
		b.pb(skill);
	}

	cin >> m;

	rep(i,0,m){
		int skill;
		cin >> skill;
		g.pb(skill);
	}

	sort(b.begin(), b.end());
	sort(g.begin(), g.end());

	while(bi < n && gi < m){
		if(abs(b[bi] - g[gi]) <= 1){
			pairs++;
			bi++;
			gi++;
		}else if(b[bi] - g[gi] > 1){
			gi++;
		}else if(g[gi] - b[bi] > 1){
			bi++;
		}
	}

	cout << pairs << endl;

	return 0;
}
