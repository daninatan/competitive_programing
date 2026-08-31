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

struct Node{
	int quant_filhos;
	Node* left;
	Node* right;
} typedef Node;

void add_nodes(Node*root, ll &a, ll &b, ll &c){
	if(a > 0){
		
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n;
	cin >> n;
	//a = 2 filhos
	//b = 1 filho
	//c = 0 filhos
	for(int i = 0; i < n; i++){
		ll a, b, c, arestas;
		cin >> a >> b >> c;

		Node* root;
		if(a > 0){
			root->quant_filhos = 2;
			a--;
		}else if(b > 0){
			root->quant_filhos = 1;
			b--;
		}else{
			root->quant_filhos = 0;
			c--;
			if(a + b + c > 0){
				cout << -1 << endl;
				break;
			}
		}

		add_nodes(root, a, b, c);
	}
	

	return 0;
}
