#include <algorithm>
#include <bits/stdc++.h>
#include <iterator>
#include <queue>
#include <utility>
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

void bfs(vi &visited, vector<vector<int>> &list, vector<int> &parent, int nodeA, int nodeB){
	vector<char> path;
	queue<int> q;
	q.push(nodeA);
	visited[nodeA] = 1;
	while(!q.empty()){
		int node = q.front();
		q.pop();
		for(auto u : list[node]){
			if(!visited[u]){
				q.push(u);
				visited[u] = 1;
				parent[u] = node;
			}
		}
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n, m, idxa, jdxa, idxb, jdxb;
	cin >> n >> m;

	vector<vector<char>> b(n, vector<char>(m));

	int nodes = 1, nodeA, nodeB;
	rep(i,0,n){
		rep(j,0,m){
			char c; 
			cin >> c;
			if(c == 'A'){
				nodeA = nodes;
				b[i][j] = nodes;
				nodes++;
			}else if(c == 'B'){
				nodeB = nodes;
				b[i][j] = nodes;
				nodes++;
			}else if(c == '.'){
				b[i][j] = nodes;
				nodes++;
			}else{
				b[i][j] = 0;
			}
		}
	}

	vi visited(n * m + 1);
	vector<vector<int>> list(n * m + 1);

	rep(i, 0, n){
		rep(j, 0, m){
			if(b[i][j]){
				if(i - 1 >= 0 && b[i-1][j]){
					list[b[i][j]].pb(b[i-1][j]);
				}
				if(i + 1 < n && b[i+1][j]){
					list[b[i][j]].pb(b[i+1][j]);
				}
				if(j - 1 >= 0 && b[i][j-1]){
					list[b[i][j]].pb(b[i][j-1]);
				}
				if(j + 1 < m && b[i][j+1]){
					list[b[i][j]].pb(b[i][j+1]);
				}
			}
		}
	}

	vector<int> parent(n * m + 1);
	bfs(visited, list, parent, nodeA, nodeB);
	reverse(all(parent));
	queue<int> parentPath;
	parentPath.push(nodeB);

	while(!parentPath.empty()){
		int node = parentPath.front();
		parentPath.pop();
		cout << node << " ";
		if(parent[node] != 0) parentPath.push(parent[node]);
	}

	cout << endl;

	return 0;
}
