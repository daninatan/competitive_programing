#include <bits/stdc++.h>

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

void dfs(vector<vi> &b, vi &visited, int idx, int jdx, int nodes){
    visited[b[idx][jdx]] = 1;
	if(b[idx][jdx] != -1){
		if(jdx + 1 < b[0].size() && b[idx][jdx + 1] != -1 && !visited[b[idx][jdx+1]]){
			dfs(b, visited, idx, jdx+1, nodes);
		}

		if(jdx - 1 >= 0 && b[idx][jdx - 1] != -1 && !visited[b[idx][jdx-1]]){
			dfs(b, visited, idx, jdx-1, nodes);
		}
	

		if(idx - 1 >= 0 && b[idx-1][jdx] != -1 && !visited[b[idx-1][jdx]]){
			dfs(b, visited, idx - 1, jdx, nodes);
		}

		if(idx+1 < b.size() && b[idx+1][jdx] != -1 && !visited[b[idx+1][jdx]]){
			dfs(b, visited, idx + 1, jdx, nodes);
		} 
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n, m, nodes = 0;
	cin >> n >> m;
	vector<vector<int>> b(n, vector<int>(m));
	rep(i,0,n){
		rep(j,0,m){
			char t;
			cin >> t;
			if(t == '#') b[i][j] = -1;
			else{
				b[i][j] = nodes;
				nodes++;
			}
		}
	}

	if(nodes == 0){
		cout << 0 << endl;
		return 0;
	}

	vi visited(nodes, 0);
	int components = 0;
	for(int i = 0; i < n; i++){
		for(int j = 0; j < m; j++){
			if(b[i][j] != -1 && visited[b[i][j]] == 0){
				components++;
				dfs(b, visited, i, j, nodes);
			}
		}
	}
	
	cout << components << endl;


	return 0;
}
