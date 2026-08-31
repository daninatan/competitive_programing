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

	ll n, m;
	cin >> n >> m;
	vector<vector<int>> adj(n + 1);
	for(ll i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		adj[a].push_back(b);
	}

	vector<bool> visited(n + 1, false);
	queue<int> q;
	q.push(1);
	visited[1] = true;
	int count = 1;

	while (!q.empty()) {
		int u = q.front(); 
		q.pop();
		for (int v : adj[u]) {
			if (!visited[v]) {
				visited[v] = true;
				count++;
				q.push(v);
			}
		}
	}

	cout << count;
	return 0;
}
