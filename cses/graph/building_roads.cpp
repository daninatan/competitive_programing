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

void dfs(vector<int>& visited, vector<vector<int>> &g, int a){
	if(visited[a] == 1)return;
	visited[a] = 1;
	for(auto u : g[a]){
		if(visited[u] == 0){
			dfs(visited, g, u);
		}
	}

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n, m;
	cin >> n >> m;

	vector<vector<int>> g(n+1);
	for(int i = 0; i < m; i++){
		int a, b;
		cin >> a >> b;
		g[a].pb(b);
		g[b].pb(a);
	}

	vi visited(n+1);
	vi singleElements;

	for(int i = 1; i <= n; i++){
		if(visited[i] == 0){
			singleElements.pb(i);
			dfs(visited, g, i);
		}
	}

	int size = singleElements.size();
	cout << size - 1 << endl;
	for(int i = 0; i < size - 1; i++){
		cout << singleElements[i] << " " << singleElements[i + 1] << endl;
	}
	return 0;
}
