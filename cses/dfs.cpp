#include <bits/stdc++.h>
#include <queue>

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

void dfs(vector<vi> g, int a){
	int size = g.size();
	vi visited(size);	
	stack<int> q;
	q.push(a);
	visited[a] = 1;
	while(!q.empty()){
		int cur = q.top();
		for(int i = 1; i <= size; i++){
			if(g[cur][i] == 1){
				if(visited[i] != 1){
					q.push(i);
					visited[i] = 1;
					cout << "visitou o nó: " << i << endl;
					break;
				}
				
			}
		}
		if(q.top() == cur){
			q.pop();
		}
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n, e;
	cin >> n >> e;
	vector<vi> g(n+1, vector<int>(n+1));
	rep(i, 1, e+1){
		int a, b;
		cin >> a >> b;
		g[a][b] = 1;
		g[b][a] = 1;
	}

	dfs(g, 1);

	return 0;
}
