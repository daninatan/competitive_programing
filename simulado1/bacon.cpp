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
#define all(x) begin(x), end(x)
#define sz(x) (int) (x).size()
#define rep(i,a,b) for (int i = (a); i < (b); i++)
 
mt19937 rng(random_device{}());

/*
using pil = pair<int, ll>;
vector<ll> dijkstra(vector<vector<pil>> &g, int s){
    const ll INF = 1LL << 62;
    vector<ll> dist(sz(g), INF);
    priority_queue<pll> q;
    dist[s] = 0;
    q.push({0, s});
    while(sz(q)){
        auto [nd, v] = q.top(); q.pop();
        ll d = -nd;
        if(d != dist[v]) continue;
        for(auto [to, w] : g[v]) if(d + w < dist[to]){
            dist[to] = d + w;
            q.push({-dist[to], to});
        }
    }
    return dist;
}
*/

vi bfs(vector<vi> &g, int s){
    vector<bool> visited(1e6+1, false);
    vi parent(1e6+1);

    visited[s] = true;
    parent[s] = -1;

    queue<int> q;
    q.push(s);
    while(!q.empty()){
        int v = q.front(); q.pop();

        for(auto u : g[v]){
            if(visited[u]) continue;
            visited[u] = true;
            parent[u] = v;
            q.push(u);
        }
    }

    return parent;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    vector<vi> g(m + 101);

    rep(i,1,n+1){
        int num;
        cin >> num;

        rep(j,0,num){
            int actor;
            cin >> actor;

            actor += 100;
            g[actor].pb(i);
            g[i].pb(actor);
        }
    }
}
