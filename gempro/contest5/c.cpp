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

	ll num;
	cin >> num;
	vector<unordered_set<ll>> nodes(num+1);
	for(ll i = 2; i <= num; i++){
		ll node;
		cin >> node;
		for(int j = 1; j <= num; j++){
			if(nodes[j].find(node) != nodes[j].end()){
				//cout << "Apagando o node " << node << " filho de " << j << endl;
				nodes[j].erase(node);
				break;
			}
		
		}
		//cout << "Adicionando o node " << i << " filho de " << node << endl;
		nodes[node].insert(i);
	}

	bool ok = true;
	for(ll i = 1; i <= num; i++){
		if(nodes[i].size() > 0 && nodes[i].size() < 3){
			ok = false;
			break;
		}
	}

	if(ok){
		cout << "Yes" << endl;
	}else{
		cout << "No" << endl;
	}

	return 0;
}
